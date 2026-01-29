@echo off
g++ main.cpp ShapeFactory.cpp -o describe_object.exe
if %errorlevel% neq 0 (
    echo Compilation failed!
) else (
    echo Compilation successful! Created describe_object.exe
)
