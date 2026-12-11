@echo off
chcp 1251 > log
del log

set FILE="task7.cpp"
set EXE=task7.exe
set CHARSET="-finput-charset=utf-8 -fexec-charset=windows-1251"

if exist %EXE% del %EXE%

g++ "%CHARSET%" "%FILE%" -o %EXE%

%EXE%
