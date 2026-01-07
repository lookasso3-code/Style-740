!define APPNAME "Style740"

Name "Style740"
OutFile "Style740-Setup.exe"
InstallDir "$PROGRAMFILES64\\Style740"
RequestExecutionLevel admin

Page directory
Page instfiles

Section "Install"
  SetOutPath "$INSTDIR"
  File /r "app\\*.*"
  CreateShortCut "$DESKTOP\\Style740.lnk" "$INSTDIR\\Style740.exe"
  WriteUninstaller "$INSTDIR\\Uninstall.exe"
SectionEnd
