# Modern Tradecraft with Crystal Palace and MSIs by Cobalt Strike and Outflank

This repository contains all the required information and examples for Crystal Palace from the `Modern Tradecraft with Crystal Palace and MSIs` workshop.  

**Note:** _The examples in this repository are only built for x64._

## Initial setup

### 1. Install WSL
On Windows, open an elevated PowerShell/Command prompt & run:
```
wsl --install -d Ubuntu-26.04
```
If you're running Windows in a Virtual Machine, make sure to enable nested virtualisation (VT-x/AMD-v) first.  See your BIOS & hypervisor documentation.
Also see https://learn.microsoft.com/en-us/windows/wsl/install if you need addtional help with WSL installation.

### 2. Setup WSL
Launch Ubuntu & run:
```
sudo apt update
sudo apt -y install mingw-w64 make nasm openjdk-17-jdk zip
```
You can also watch a setup video on https://tradecraftgarden.org/wslsetup.html

### 3. Install Crystal Palace
1. Download the CPL Release from https://tradecraftgarden.org/crystalpalace.html
2. Extract the tar file:
```
tar -xf cpdist-latest.tgz
```
3. `cd` into the extracted `crystalpalace` directory.
4. Run `install.sh`
5. Run the `cpl` command and confirm that the help is shown

### 4. Build the example loaders
From this repository root run `make` to build all the tooling required for the Crystal Palace part of the workshop.

## Other tools (recommended but not essential)
1. VSCode with the following extensions:
    - Remote Development by Microsoft
    - C/C++ by Microsoft
    - Makefile Tools by Microsoft
    - Crystal Palace by Rasta Mouse
2. WinDbg from the Windows Store
3. pe-bear from https://github.com/hasherezade/pe-bear/releases

## Crystal Palace Materials

To build the course materials, from the root repository run (WSL):
```
make
```  
The layout of the example Crystal Palace loaders and instructions on how to build them is shown below:
- `1.simple_loader`: to link with Crystal Palace run (from root dir + WSL):  
```
cpl link 1.simple_loader/loader.spec demo/test.x64.dll simple_loader.bin
```
- `2.simple_masking`: to link with Crystal Palace run (from root dir + WSL):  
```
cpl link 2.simple_masking/loader.spec demo/test.x64.dll simple_masking.bin
```
- `3.simple_loader_pico`: to link with Crystal Palace run (from root dir + WSL):  
```
cpl link 3.simple_loader_pico/loader.spec demo/test.x64.dll simple_loader_pico.bin
```
- `4.coff_merging`: to link with Crystal Palace run (from root dir + WSL):  
```
cpl link 4.coff_merging/loader.spec demo/test.x64.dll coff_merging.bin %username=<yourusername>
```
- `5.simple_iat_loader`: to link with Crystal Palace run (from root dir + WSL):  
```
cpl link 5.iat_hooking/loader.spec demo/test.x64.dll iat_hooking.bin
```
- `6.merging_tradecraft`: to link with Crystal Palace run (from root dir + WSL):  
```
cpl link 6.merging_tradecraft/loader.spec demo/test.x64.dll merging_tradecraft.dll
```
Once you have built the pic payloads above you can run them via:
```
./demo/run.x64.exe simple_loader.bin
```  
This repository also contains some additional utility code:
- demo: A basic Windows DLL that allocates some memory and displays a message box when loaded.
- tradecraft: Contains tradecraft as 'relinkable COFFs' which can 'weaved' into our capability (i.e. loader).

# Related Work/Credit

The loaders in this repository are all inspired or based on loaders from the [Tradecraft Garden](https://tradecraftgarden.org/tradecraft.html). Full credit to them goes to Raphael Mudge.  Stack spoofing code adapted from [NtDallas](https://github.com/NtDallas/Draugr).
