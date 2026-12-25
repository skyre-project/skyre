// BGSSaveLoadManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadManager.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BGSSaveLoadManager.cpp.
#include "types/BGSSaveLoadManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* GetGlobal_178c0();  // 1402178c0
extern "C" __declspec(dllimport) int __stdcall GetUserNameA(char*, unsigned long*);
extern "C" __declspec(dllimport) void __stdcall GetLocalTime(void*);
extern "C" char DAT_14190b148[];
extern "C" char DAT_14190b168[];
extern "C" unsigned char DAT_141908e3c;
extern "C" int DAT_141908e34;
namespace {
struct SysTime {
    unsigned short wYear, wMonth, wDayOfWeek, wDay, wHour, wMinute, wSecond, wMilliseconds;
};
}
extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char*, const char*, unsigned long long);
extern "C" char DAT_141b51d00[];

// sub_140623470  name: BGSSaveLoadManager::GetVersionInfo  // src: LE_MAP (?GetVersionInfo@BGSSaveLoadManager@@QAEXPADI@Z, matched by unique string "%s - %s, EXE Version: %s, Save Version %i.%i")
// Formats user name, local time, EXE version and save version into outBuf (size outSize).
int BGSSaveLoadManager::GetVersionInfo(char* outBuf /* src: GUESS (medium) */, unsigned int outSize /* src: GUESS (medium) */) {
    SKD_FN(140623470);
    SysTime sysTime;  // src: GUESS (high)
    char timeBuf[272];  // src: GUESS (medium)
    char userBuf[272];  // src: GUESS (high)
    unsigned long userBufLen;  // src: GUESS (high)
    // zero-fill both text buffers before use
    crt_memset(userBuf, 0, 0x104);
    crt_memset(timeBuf, 0, 0x104);
    userBufLen = 0x104;
    GetUserNameA(userBuf, &userBufLen);
    GetLocalTime(&sysTime);
    crt_sprintf_s_18990(timeBuf, 0x104, str_DDDDDD,
                        (unsigned)sysTime.wMonth, (unsigned)sysTime.wDay, (unsigned)sysTime.wYear,
                        (unsigned)sysTime.wHour, (unsigned)sysTime.wMinute, (unsigned)sysTime.wSecond);
    unsigned char exeMinor = kInt8_78;  // src: GUESS (medium)
    char* saveVersion = (char*)GetGlobal_178c0();  // src: GUESS (medium)
    int exeMajor = kInt32_12;  // src: GUESS (medium)
    return crt_sprintf_s_18990(outBuf, outSize, str_SSEXEVersionSSaveVersionII,
                               userBuf, timeBuf, saveVersion, exeMajor, (int)exeMinor);
}

// sub_14159ab60  name: BGSSaveLoadManager::IsSaveFileNameGenerated  // src: FO4_PDB (order: between 14159aa60 and 14159aba0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 46, here 46)
// static
bool BGSSaveLoadManager::IsSaveFileNameGenerated(const char* str /* src: GUESS (medium) */) {
    SKD_FN(14159ab60);
    return str && _strnicmp(str, DAT_141b51d00, 4) == 0;
}
