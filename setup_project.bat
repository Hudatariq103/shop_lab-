@echo off
title Shop Lab Setup
echo Generating Flutter platform files...
flutter create . --platforms=android,web,windows
if errorlevel 1 (
  echo.
  echo Flutter project generation failed. Make sure Flutter is installed and added to PATH.
  pause
  exit /b 1
)
echo.
echo Installing dependencies...
flutter pub get
if errorlevel 1 (
  echo.
  echo Dependency installation failed.
  pause
  exit /b 1
)
echo.
echo Setup complete. You can now run: flutter run
pause
