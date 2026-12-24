param([string]$Sdk="$PSScriptRoot\..\Adanos-Core\sdk",[string]$OutDir="$PSScriptRoot\dist",
      [ValidatePattern('^[0-9]+\.[0-9]+\.[0-9]+$')][string]$Version='0.1.0')
$ErrorActionPreference='Stop'
& "$PSScriptRoot\build.ps1" -Sdk $Sdk
. "$Sdk\Pack.ps1"
New-AdanosArchive $OutDir "Adanos-TimeMultiplier-$Version" @{
    'AdanosPlugins/TimeMultiplier.dll'="$PSScriptRoot\build\TimeMultiplier.dll"
    'TimeMultiplier.ini.example'="$PSScriptRoot\TimeMultiplier.ini"
    'AdanosDocs/TimeMultiplier.md'="$PSScriptRoot\README.md"
}
