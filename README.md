# Mini winmm.dll proxy-dll

Allows you to inject your own DLLs into games. Copy `winmm.dll` to the game folder and list your libraries in `winmm.txt`:

```text
steam_api64.dll
arc_hook.dll
debug.dll
```

Then launch the game — the proxy will inject everything automatically.

## Building

On Windows:

### x64 (64-bit)

```bat
cl.exe /LD /MT /EHsc /Fe:winmm.dll dllmain.cpp user32.lib /link /DEF:winmm.def
```

### x86 (32-bit)

```bat
cl.exe /LD /MT /EHsc /Fe:winmm.dll /D "_WIN32" dllmain.cpp user32.lib /link /DEF:winmm.def /MACHINE:x86
```

## Other

I was really surprised to note that there's no such tool in the internet.
