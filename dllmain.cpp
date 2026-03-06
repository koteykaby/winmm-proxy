#include <windows.h>
#include <stdio.h>
#include <string>
#include <fstream>

HMODULE hOriginalDll = NULL;

#ifdef _M_AMD64
    #pragma warning (disable: 4081)
    #define STRINGIFY(name) #name
    #define EXPORT_FUNCTION comment(linker, "/EXPORT:" __FUNCTION__ "=" __FUNCDNAME__)
    #define WRAPPER_GENFUNC(name) \
        FARPROC o##name; \
        extern "C" __declspec(dllexport) void WINAPI _##name() \
        { \
            __pragma(STRINGIFY(EXPORT_FUNCTION)); \
            o##name(); \
        }
#else
    #define WRAPPER_GENFUNC(name) \
        FARPROC o##name; \
        extern "C" __declspec(naked) void _##name() \
        { \
            __asm jmp [o##name] \
        }
#endif

WRAPPER_GENFUNC(CloseDriver);
WRAPPER_GENFUNC(DefDriverProc);
WRAPPER_GENFUNC(DriverCallback);
WRAPPER_GENFUNC(DrvGetModuleHandle);
WRAPPER_GENFUNC(GetDriverModuleHandle);
WRAPPER_GENFUNC(OpenDriver);
WRAPPER_GENFUNC(PlaySound);
WRAPPER_GENFUNC(PlaySoundA);
WRAPPER_GENFUNC(PlaySoundW);
WRAPPER_GENFUNC(SendDriverMessage);
WRAPPER_GENFUNC(WOWAppExit);
WRAPPER_GENFUNC(auxGetDevCapsA);
WRAPPER_GENFUNC(auxGetDevCapsW);
WRAPPER_GENFUNC(auxGetNumDevs);
WRAPPER_GENFUNC(auxGetVolume);
WRAPPER_GENFUNC(auxOutMessage);
WRAPPER_GENFUNC(auxSetVolume);
WRAPPER_GENFUNC(joyConfigChanged);
WRAPPER_GENFUNC(joyGetDevCapsA);
WRAPPER_GENFUNC(joyGetDevCapsW);
WRAPPER_GENFUNC(joyGetNumDevs);
WRAPPER_GENFUNC(joyGetPos);
WRAPPER_GENFUNC(joyGetPosEx);
WRAPPER_GENFUNC(joyGetThreshold);
WRAPPER_GENFUNC(joyReleaseCapture);
WRAPPER_GENFUNC(joySetCapture);
WRAPPER_GENFUNC(joySetThreshold);
WRAPPER_GENFUNC(mciDriverNotify);
WRAPPER_GENFUNC(mciDriverYield);
WRAPPER_GENFUNC(mciExecute);
WRAPPER_GENFUNC(mciFreeCommandResource);
WRAPPER_GENFUNC(mciGetCreatorTask);
WRAPPER_GENFUNC(mciGetDeviceIDA);
WRAPPER_GENFUNC(mciGetDeviceIDFromElementIDA);
WRAPPER_GENFUNC(mciGetDeviceIDFromElementIDW);
WRAPPER_GENFUNC(mciGetDeviceIDW);
WRAPPER_GENFUNC(mciGetDriverData);
WRAPPER_GENFUNC(mciGetErrorStringA);
WRAPPER_GENFUNC(mciGetErrorStringW);
WRAPPER_GENFUNC(mciGetYieldProc);
WRAPPER_GENFUNC(mciLoadCommandResource);
WRAPPER_GENFUNC(mciSendCommandA);
WRAPPER_GENFUNC(mciSendCommandW);
WRAPPER_GENFUNC(mciSendStringA);
WRAPPER_GENFUNC(mciSendStringW);
WRAPPER_GENFUNC(mciSetDriverData);
WRAPPER_GENFUNC(mciSetYieldProc);
WRAPPER_GENFUNC(midiConnect);
WRAPPER_GENFUNC(midiDisconnect);
WRAPPER_GENFUNC(midiInAddBuffer);
WRAPPER_GENFUNC(midiInClose);
WRAPPER_GENFUNC(midiInGetDevCapsA);
WRAPPER_GENFUNC(midiInGetDevCapsW);
WRAPPER_GENFUNC(midiInGetErrorTextA);
WRAPPER_GENFUNC(midiInGetErrorTextW);
WRAPPER_GENFUNC(midiInGetID);
WRAPPER_GENFUNC(midiInGetNumDevs);
WRAPPER_GENFUNC(midiInMessage);
WRAPPER_GENFUNC(midiInOpen);
WRAPPER_GENFUNC(midiInPrepareHeader);
WRAPPER_GENFUNC(midiInReset);
WRAPPER_GENFUNC(midiInStart);
WRAPPER_GENFUNC(midiInStop);
WRAPPER_GENFUNC(midiInUnprepareHeader);
WRAPPER_GENFUNC(midiOutCacheDrumPatches);
WRAPPER_GENFUNC(midiOutCachePatches);
WRAPPER_GENFUNC(midiOutClose);
WRAPPER_GENFUNC(midiOutGetDevCapsA);
WRAPPER_GENFUNC(midiOutGetDevCapsW);
WRAPPER_GENFUNC(midiOutGetErrorTextA);
WRAPPER_GENFUNC(midiOutGetErrorTextW);
WRAPPER_GENFUNC(midiOutGetID);
WRAPPER_GENFUNC(midiOutGetNumDevs);
WRAPPER_GENFUNC(midiOutGetVolume);
WRAPPER_GENFUNC(midiOutLongMsg);
WRAPPER_GENFUNC(midiOutMessage);
WRAPPER_GENFUNC(midiOutOpen);
WRAPPER_GENFUNC(midiOutPrepareHeader);
WRAPPER_GENFUNC(midiOutReset);
WRAPPER_GENFUNC(midiOutSetVolume);
WRAPPER_GENFUNC(midiOutShortMsg);
WRAPPER_GENFUNC(midiOutUnprepareHeader);
WRAPPER_GENFUNC(midiStreamClose);
WRAPPER_GENFUNC(midiStreamOpen);
WRAPPER_GENFUNC(midiStreamOut);
WRAPPER_GENFUNC(midiStreamPause);
WRAPPER_GENFUNC(midiStreamPosition);
WRAPPER_GENFUNC(midiStreamProperty);
WRAPPER_GENFUNC(midiStreamRestart);
WRAPPER_GENFUNC(midiStreamStop);
WRAPPER_GENFUNC(mixerClose);
WRAPPER_GENFUNC(mixerGetControlDetailsA);
WRAPPER_GENFUNC(mixerGetControlDetailsW);
WRAPPER_GENFUNC(mixerGetDevCapsA);
WRAPPER_GENFUNC(mixerGetDevCapsW);
WRAPPER_GENFUNC(mixerGetID);
WRAPPER_GENFUNC(mixerGetLineControlsA);
WRAPPER_GENFUNC(mixerGetLineControlsW);
WRAPPER_GENFUNC(mixerGetLineInfoA);
WRAPPER_GENFUNC(mixerGetLineInfoW);
WRAPPER_GENFUNC(mixerGetNumDevs);
WRAPPER_GENFUNC(mixerMessage);
WRAPPER_GENFUNC(mixerOpen);
WRAPPER_GENFUNC(mixerSetControlDetails);
WRAPPER_GENFUNC(mmDrvInstall);
WRAPPER_GENFUNC(mmGetCurrentTask);
WRAPPER_GENFUNC(mmTaskBlock);
WRAPPER_GENFUNC(mmTaskCreate);
WRAPPER_GENFUNC(mmTaskSignal);
WRAPPER_GENFUNC(mmTaskYield);
WRAPPER_GENFUNC(mmioAdvance);
WRAPPER_GENFUNC(mmioAscend);
WRAPPER_GENFUNC(mmioClose);
WRAPPER_GENFUNC(mmioCreateChunk);
WRAPPER_GENFUNC(mmioDescend);
WRAPPER_GENFUNC(mmioFlush);
WRAPPER_GENFUNC(mmioGetInfo);
WRAPPER_GENFUNC(mmioInstallIOProcA);
WRAPPER_GENFUNC(mmioInstallIOProcW);
WRAPPER_GENFUNC(mmioOpenA);
WRAPPER_GENFUNC(mmioOpenW);
WRAPPER_GENFUNC(mmioRead);
WRAPPER_GENFUNC(mmioRenameA);
WRAPPER_GENFUNC(mmioRenameW);
WRAPPER_GENFUNC(mmioSeek);
WRAPPER_GENFUNC(mmioSendMessage);
WRAPPER_GENFUNC(mmioSetBuffer);
WRAPPER_GENFUNC(mmioSetInfo);
WRAPPER_GENFUNC(mmioStringToFOURCCA);
WRAPPER_GENFUNC(mmioStringToFOURCCW);
WRAPPER_GENFUNC(mmioWrite);
WRAPPER_GENFUNC(mmsystemGetVersion);
WRAPPER_GENFUNC(sndPlaySoundA);
WRAPPER_GENFUNC(sndPlaySoundW);
WRAPPER_GENFUNC(timeBeginPeriod);
WRAPPER_GENFUNC(timeEndPeriod);
WRAPPER_GENFUNC(timeGetDevCaps);
WRAPPER_GENFUNC(timeGetSystemTime);
WRAPPER_GENFUNC(timeGetTime);
WRAPPER_GENFUNC(timeKillEvent);
WRAPPER_GENFUNC(timeSetEvent);
WRAPPER_GENFUNC(waveInAddBuffer);
WRAPPER_GENFUNC(waveInClose);
WRAPPER_GENFUNC(waveInGetDevCapsA);
WRAPPER_GENFUNC(waveInGetDevCapsW);
WRAPPER_GENFUNC(waveInGetErrorTextA);
WRAPPER_GENFUNC(waveInGetErrorTextW);
WRAPPER_GENFUNC(waveInGetID);
WRAPPER_GENFUNC(waveInGetNumDevs);
WRAPPER_GENFUNC(waveInGetPosition);
WRAPPER_GENFUNC(waveInMessage);
WRAPPER_GENFUNC(waveInOpen);
WRAPPER_GENFUNC(waveInPrepareHeader);
WRAPPER_GENFUNC(waveInReset);
WRAPPER_GENFUNC(waveInStart);
WRAPPER_GENFUNC(waveInStop);
WRAPPER_GENFUNC(waveInUnprepareHeader);
WRAPPER_GENFUNC(waveOutBreakLoop);
WRAPPER_GENFUNC(waveOutClose);
WRAPPER_GENFUNC(waveOutGetDevCapsA);
WRAPPER_GENFUNC(waveOutGetDevCapsW);
WRAPPER_GENFUNC(waveOutGetErrorTextA);
WRAPPER_GENFUNC(waveOutGetErrorTextW);
WRAPPER_GENFUNC(waveOutGetID);
WRAPPER_GENFUNC(waveOutGetNumDevs);
WRAPPER_GENFUNC(waveOutGetPitch);
WRAPPER_GENFUNC(waveOutGetPlaybackRate);
WRAPPER_GENFUNC(waveOutGetPosition);
WRAPPER_GENFUNC(waveOutGetVolume);
WRAPPER_GENFUNC(waveOutMessage);
WRAPPER_GENFUNC(waveOutOpen);
WRAPPER_GENFUNC(waveOutPause);
WRAPPER_GENFUNC(waveOutPrepareHeader);
WRAPPER_GENFUNC(waveOutReset);
WRAPPER_GENFUNC(waveOutRestart);
WRAPPER_GENFUNC(waveOutSetPitch);
WRAPPER_GENFUNC(waveOutSetPlaybackRate);
WRAPPER_GENFUNC(waveOutSetVolume);
WRAPPER_GENFUNC(waveOutUnprepareHeader);
WRAPPER_GENFUNC(waveOutWrite);

std::string Trim(const std::string& str)
{
    size_t first = str.find_first_not_of(" \t\r\n");
    if (std::string::npos == first)
    {
        return str;
    }
    size_t last = str.find_last_not_of(" \t\r\n");
    return str.substr(first, (last - first + 1));
}

void LoadExternalPlugins()
{
    std::ifstream file("winmm.txt");
    
    if (file.is_open())
    {
        std::string line;
        while (std::getline(file, line))
        {
            std::string dllName = Trim(line);

            if (dllName.empty() || dllName[0] == '#' || (dllName.size() >= 2 && dllName.substr(0, 2) == "//"))
                continue;

            HMODULE hPlugin = LoadLibraryA(dllName.c_str());

            if (!hPlugin)
            {

            }
        }
        file.close();
    }
    else
    {

    }
}

#define LOAD_FUNC(name) o##name = GetProcAddress(hOriginalDll, #name)

void LoadOriginalDll()
{
    char path[MAX_PATH];
    GetSystemDirectoryA(path, MAX_PATH);
    strcat_s(path, "\\winmm.dll");

    hOriginalDll = LoadLibraryA(path);
    if (!hOriginalDll)
    {
        MessageBoxA(NULL, "Failed to load original winmm.dll", "Error", MB_ICONERROR);
        return;
    }

    LOAD_FUNC(CloseDriver);
    LOAD_FUNC(DefDriverProc);
    LOAD_FUNC(DriverCallback);
    LOAD_FUNC(DrvGetModuleHandle);
    LOAD_FUNC(GetDriverModuleHandle);
    LOAD_FUNC(OpenDriver);
    LOAD_FUNC(PlaySound);
    LOAD_FUNC(PlaySoundA);
    LOAD_FUNC(PlaySoundW);
    LOAD_FUNC(SendDriverMessage);
    LOAD_FUNC(WOWAppExit);
    LOAD_FUNC(auxGetDevCapsA);
    LOAD_FUNC(auxGetDevCapsW);
    LOAD_FUNC(auxGetNumDevs);
    LOAD_FUNC(auxGetVolume);
    LOAD_FUNC(auxOutMessage);
    LOAD_FUNC(auxSetVolume);
    LOAD_FUNC(joyConfigChanged);
    LOAD_FUNC(joyGetDevCapsA);
    LOAD_FUNC(joyGetDevCapsW);
    LOAD_FUNC(joyGetNumDevs);
    LOAD_FUNC(joyGetPos);
    LOAD_FUNC(joyGetPosEx);
    LOAD_FUNC(joyGetThreshold);
    LOAD_FUNC(joyReleaseCapture);
    LOAD_FUNC(joySetCapture);
    LOAD_FUNC(joySetThreshold);
    LOAD_FUNC(mciDriverNotify);
    LOAD_FUNC(mciDriverYield);
    LOAD_FUNC(mciExecute);
    LOAD_FUNC(mciFreeCommandResource);
    LOAD_FUNC(mciGetCreatorTask);
    LOAD_FUNC(mciGetDeviceIDA);
    LOAD_FUNC(mciGetDeviceIDFromElementIDA);
    LOAD_FUNC(mciGetDeviceIDFromElementIDW);
    LOAD_FUNC(mciGetDeviceIDW);
    LOAD_FUNC(mciGetDriverData);
    LOAD_FUNC(mciGetErrorStringA);
    LOAD_FUNC(mciGetErrorStringW);
    LOAD_FUNC(mciGetYieldProc);
    LOAD_FUNC(mciLoadCommandResource);
    LOAD_FUNC(mciSendCommandA);
    LOAD_FUNC(mciSendCommandW);
    LOAD_FUNC(mciSendStringA);
    LOAD_FUNC(mciSendStringW);
    LOAD_FUNC(mciSetDriverData);
    LOAD_FUNC(mciSetYieldProc);
    LOAD_FUNC(midiConnect);
    LOAD_FUNC(midiDisconnect);
    LOAD_FUNC(midiInAddBuffer);
    LOAD_FUNC(midiInClose);
    LOAD_FUNC(midiInGetDevCapsA);
    LOAD_FUNC(midiInGetDevCapsW);
    LOAD_FUNC(midiInGetErrorTextA);
    LOAD_FUNC(midiInGetErrorTextW);
    LOAD_FUNC(midiInGetID);
    LOAD_FUNC(midiInGetNumDevs);
    LOAD_FUNC(midiInMessage);
    LOAD_FUNC(midiInOpen);
    LOAD_FUNC(midiInPrepareHeader);
    LOAD_FUNC(midiInReset);
    LOAD_FUNC(midiInStart);
    LOAD_FUNC(midiInStop);
    LOAD_FUNC(midiInUnprepareHeader);
    LOAD_FUNC(midiOutCacheDrumPatches);
    LOAD_FUNC(midiOutCachePatches);
    LOAD_FUNC(midiOutClose);
    LOAD_FUNC(midiOutGetDevCapsA);
    LOAD_FUNC(midiOutGetDevCapsW);
    LOAD_FUNC(midiOutGetErrorTextA);
    LOAD_FUNC(midiOutGetErrorTextW);
    LOAD_FUNC(midiOutGetID);
    LOAD_FUNC(midiOutGetNumDevs);
    LOAD_FUNC(midiOutGetVolume);
    LOAD_FUNC(midiOutLongMsg);
    LOAD_FUNC(midiOutMessage);
    LOAD_FUNC(midiOutOpen);
    LOAD_FUNC(midiOutPrepareHeader);
    LOAD_FUNC(midiOutReset);
    LOAD_FUNC(midiOutSetVolume);
    LOAD_FUNC(midiOutShortMsg);
    LOAD_FUNC(midiOutUnprepareHeader);
    LOAD_FUNC(midiStreamClose);
    LOAD_FUNC(midiStreamOpen);
    LOAD_FUNC(midiStreamOut);
    LOAD_FUNC(midiStreamPause);
    LOAD_FUNC(midiStreamPosition);
    LOAD_FUNC(midiStreamProperty);
    LOAD_FUNC(midiStreamRestart);
    LOAD_FUNC(midiStreamStop);
    LOAD_FUNC(mixerClose);
    LOAD_FUNC(mixerGetControlDetailsA);
    LOAD_FUNC(mixerGetControlDetailsW);
    LOAD_FUNC(mixerGetDevCapsA);
    LOAD_FUNC(mixerGetDevCapsW);
    LOAD_FUNC(mixerGetID);
    LOAD_FUNC(mixerGetLineControlsA);
    LOAD_FUNC(mixerGetLineControlsW);
    LOAD_FUNC(mixerGetLineInfoA);
    LOAD_FUNC(mixerGetLineInfoW);
    LOAD_FUNC(mixerGetNumDevs);
    LOAD_FUNC(mixerMessage);
    LOAD_FUNC(mixerOpen);
    LOAD_FUNC(mixerSetControlDetails);
    LOAD_FUNC(mmDrvInstall);
    LOAD_FUNC(mmGetCurrentTask);
    LOAD_FUNC(mmTaskBlock);
    LOAD_FUNC(mmTaskCreate);
    LOAD_FUNC(mmTaskSignal);
    LOAD_FUNC(mmTaskYield);
    LOAD_FUNC(mmioAdvance);
    LOAD_FUNC(mmioAscend);
    LOAD_FUNC(mmioClose);
    LOAD_FUNC(mmioCreateChunk);
    LOAD_FUNC(mmioDescend);
    LOAD_FUNC(mmioFlush);
    LOAD_FUNC(mmioGetInfo);
    LOAD_FUNC(mmioInstallIOProcA);
    LOAD_FUNC(mmioInstallIOProcW);
    LOAD_FUNC(mmioOpenA);
    LOAD_FUNC(mmioOpenW);
    LOAD_FUNC(mmioRead);
    LOAD_FUNC(mmioRenameA);
    LOAD_FUNC(mmioRenameW);
    LOAD_FUNC(mmioSeek);
    LOAD_FUNC(mmioSendMessage);
    LOAD_FUNC(mmioSetBuffer);
    LOAD_FUNC(mmioSetInfo);
    LOAD_FUNC(mmioStringToFOURCCA);
    LOAD_FUNC(mmioStringToFOURCCW);
    LOAD_FUNC(mmioWrite);
    LOAD_FUNC(mmsystemGetVersion);
    LOAD_FUNC(sndPlaySoundA);
    LOAD_FUNC(sndPlaySoundW);
    LOAD_FUNC(timeBeginPeriod);
    LOAD_FUNC(timeEndPeriod);
    LOAD_FUNC(timeGetDevCaps);
    LOAD_FUNC(timeGetSystemTime);
    LOAD_FUNC(timeGetTime);
    LOAD_FUNC(timeKillEvent);
    LOAD_FUNC(timeSetEvent);
    LOAD_FUNC(waveInAddBuffer);
    LOAD_FUNC(waveInClose);
    LOAD_FUNC(waveInGetDevCapsA);
    LOAD_FUNC(waveInGetDevCapsW);
    LOAD_FUNC(waveInGetErrorTextA);
    LOAD_FUNC(waveInGetErrorTextW);
    LOAD_FUNC(waveInGetID);
    LOAD_FUNC(waveInGetNumDevs);
    LOAD_FUNC(waveInGetPosition);
    LOAD_FUNC(waveInMessage);
    LOAD_FUNC(waveInOpen);
    LOAD_FUNC(waveInPrepareHeader);
    LOAD_FUNC(waveInReset);
    LOAD_FUNC(waveInStart);
    LOAD_FUNC(waveInStop);
    LOAD_FUNC(waveInUnprepareHeader);
    LOAD_FUNC(waveOutBreakLoop);
    LOAD_FUNC(waveOutClose);
    LOAD_FUNC(waveOutGetDevCapsA);
    LOAD_FUNC(waveOutGetDevCapsW);
    LOAD_FUNC(waveOutGetErrorTextA);
    LOAD_FUNC(waveOutGetErrorTextW);
    LOAD_FUNC(waveOutGetID);
    LOAD_FUNC(waveOutGetNumDevs);
    LOAD_FUNC(waveOutGetPitch);
    LOAD_FUNC(waveOutGetPlaybackRate);
    LOAD_FUNC(waveOutGetPosition);
    LOAD_FUNC(waveOutGetVolume);
    LOAD_FUNC(waveOutMessage);
    LOAD_FUNC(waveOutOpen);
    LOAD_FUNC(waveOutPause);
    LOAD_FUNC(waveOutPrepareHeader);
    LOAD_FUNC(waveOutReset);
    LOAD_FUNC(waveOutRestart);
    LOAD_FUNC(waveOutSetPitch);
    LOAD_FUNC(waveOutSetPlaybackRate);
    LOAD_FUNC(waveOutSetVolume);
    LOAD_FUNC(waveOutUnprepareHeader);
    LOAD_FUNC(waveOutWrite);
}

BOOL APIENTRY DllMain(HMODULE hModule, DWORD ul_reason_for_call, LPVOID lpReserved)
{
    if (ul_reason_for_call == DLL_PROCESS_ATTACH)
    {
        DisableThreadLibraryCalls(hModule);

        LoadOriginalDll();
        
        LoadExternalPlugins();
    }
    return TRUE;
}