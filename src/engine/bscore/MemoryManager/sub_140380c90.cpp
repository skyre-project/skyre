// name: GetBNetUsername_Execute  // src: EXE (script command table entry 142095970 "GetBNetUsername": its execute function)
// sub_140380c90: query BNet account name, log result/error, set *a7 = 1.0 on success; returns 1.
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include <windows.h>
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0138;
extern "C" void* DAT_1431dfb70;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141b58020[];
extern "C" int sub_141253270(void* a, void* b);
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

namespace {
struct NameOut {
    const char* s;
    int n;
};
}

extern "C" char sub_140380c90(SCRIPT_PARAMETER* bnetCtxA /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* bnetCtxB /* src: GUESS (low) */, TESObjectREFR* unusedA3 /* src: GUESS (low) */, TESObjectREFR* unusedA4 /* src: GUESS (low) */, Script* unusedA5 /* src: GUESS (low) */, ScriptLocals* unusedA6 /* src: GUESS (low) */, double* outSuccess /* src: GUESS (medium) */) {
    NameOut out = {0, 0};
    *((unsigned long long*)outSuccess) = 0;
    int queryStatus = sub_141253270(g_pBSPlatform_BSBethesdaPlatform, &out);  // src: GUESS (medium)
    if (queryStatus) {
        int errorCode = queryStatus - 3;  // src: GUESS (medium)
        if (errorCode) {
            int errorSubCode = errorCode - 1;  // src: GUESS (medium)
            if (errorSubCode) {
                if (errorSubCode == 1)
                    ConsoleLog_PrintLine(g_pConsoleLog, "Unable to get user's BNet account name:  No user logged in");
                else
                    ConsoleLog_PrintLine(g_pConsoleLog, "Unable to get user's BNet account name");
            } else {
                ConsoleLog_PrintLine(g_pConsoleLog, "Unable to get user's BNet account name:  Bethesda.net functionality is not enabled");
            }
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, "Unable to get user's BNet account name:  Bethesda.net is not initialized");
        }
    } else {
        const char* accountName = str_Empty_19;  // src: GUESS (medium)
        if (out.s)
            accountName = out.s;
        ConsoleLog_PrintLine(g_pConsoleLog, "User's BNet account name is %s", accountName);
        *((unsigned long long*)outSuccess) = 0x3FF0000000000000ULL;
    }
    const char* nameToRelease = out.s;  // src: GUESS (medium)
    if (nameToRelease) {
        // Lazily run the one-time init guard before releasing the string.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate((void*)nameToRelease, 0);
    }
    return 1;
}
