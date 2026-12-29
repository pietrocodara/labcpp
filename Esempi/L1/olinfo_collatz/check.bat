@echo off
rem ----------------------------------------------------------------
rem  check.bat - verifica automatica di una soluzione
rem
rem  Uso:   check sorgente.cpp cartella_test [file]
rem
rem  Nella cartella_test ci sono coppie  input0.txt/output0.txt,
rem  input1.txt/output1.txt, ...
rem  Senza il terzo parametro il programma legge da stdin e scrive su stdout.
rem  Con "file" il programma legge input.txt e scrive output.txt (freopen).
rem ----------------------------------------------------------------
setlocal enabledelayedexpansion

if "%~2"=="" (
    echo Uso: check sorgente.cpp cartella_test [file]
    exit /b 1
)

set "SRC=%~f1"
set "DIR=%~f2"
set "MODE=%~3"
set "WORK=%TEMP%\check_cpp"
if not exist "%WORK%" mkdir "%WORK%"

g++ -std=c++17 -O2 -Wall -Wextra "%SRC%" -o "%WORK%\prog.exe"
if errorlevel 1 (
    echo.
    echo *** ERRORE DI COMPILAZIONE ***
    exit /b 1
)

set /a OK=0
set /a TOT=0
for %%f in ("%DIR%\input*.txt") do (
    set "NAME=%%~nf"
    set "NUM=!NAME:input=!"
    set /a TOT+=1
    del "%WORK%\out.txt" 2>nul
    pushd "%WORK%"
    if /i "%MODE%"=="file" (
        copy /y "%%f" input.txt >nul
        del output.txt 2>nul
        prog.exe
        if exist output.txt move /y output.txt out.txt >nul
    ) else (
        prog.exe < "%%f" > out.txt
    )
    popd
    fc /w "%WORK%\out.txt" "%DIR%\output!NUM!.txt" >nul 2>&1
    if errorlevel 1 (
        echo test !NUM!: ERRORE
    ) else (
        echo test !NUM!: ok
        set /a OK+=1
    )
)
echo.
echo Superati !OK! test su !TOT!
endlocal
