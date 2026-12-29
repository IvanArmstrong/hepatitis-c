@echo off
setlocal
cd /d "%~dp0"

if not exist build (
	cmake -S . -B build -G "Ninja" || exit /b 1
)

set target=hepc

cmake --build build --config Debug --parallel --target %target% || (
	echo -- Build Failed --
	exit /b 1
)

echo -- Build Successful --

"build/%target%.exe"
exit /b %errorlevel%
