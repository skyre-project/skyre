// name: `anonymous namespace'::ReadConsoleFile  // src: FO4_PDB (`anonymous namespace'::ReadConsoleFile, string sim 0.81)
// sub_14090eb50: build "<dir>/<name>" path, parse console INI via sub_14090e890, log result to console
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420ba958;
extern "C" void* DAT_1431dfb70;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void BSResource_GetModulePath(void* p, unsigned int n);  // 140ed78c0
extern "C" int ReadConsoleFile_0e890(void* p, unsigned char b);  // 14090e890

extern "C" void sub_14090eb50(const char* fileName /* src: GUESS (medium) */, const char* dirName /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (low) */) {
    if (bUseConsoleHotkeys_Menu && fileName && *fileName) {
        char emptyDir[272];  // src: GUESS (medium) zeroed, used as fallback dir
        char iniPath[272];  // src: GUESS (high) receives "<dir>/<name>"
        BSResource_GetModulePath(emptyDir, 0x104);  // 0x104 == MAX_PATH (260)
        bool dirIsEmpty = !dirName || !*dirName;  // src: GUESS (high)
        const char* dirPart = emptyDir;  // src: GUESS (high)
        if (!dirIsEmpty)
            dirPart = dirName;
        crt_sprintf_s_18990(iniPath, 0x104, "%s/%s", dirPart, fileName);
        int macroCount = ReadConsoleFile_0e890(iniPath, flags);  // src: GUESS (medium) count returned by parser
        if (g_pConsoleLog) {
            if (macroCount)
                ConsoleLog_PrintLine(g_pConsoleLog, "Read %u macros/hotkeys from console INI file: %s", macroCount, iniPath);
            else
                ConsoleLog_PrintLine(g_pConsoleLog, "Failed to read console INI file: %s", iniPath);
        }
    }
}
