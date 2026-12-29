// name: GetBIIdentifier_Execute  // src: EXE (script command table entry 142095920 "GetBIIdentifier": its execute function)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140380b50: fetch user PUUID, log it / copy to clipboard, set *a7 = 1.0, return 1.
#include "types/MemoryManager.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0138;
extern "C" void* DAT_1431dfb70;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_1418445f8[];
extern "C" char DAT_1418445b0[];
extern "C" char DAT_141844570[];
extern "C" char DAT_141844538[];
extern "C" char str_141844550[];

extern "C" int BSPlatform_BSBethesdaPlatform_GetBIIdentifier(void* a, void* b);  // 1412531b0
extern "C" unsigned char UI_CopyTextToClipboard(char* s);  // 140385940
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

namespace {
struct SrcSlot {
    char* s;
    int n;
};
struct SrcGuard {
    SrcSlot* sl;
    __forceinline ~SrcGuard() {
        char* s = sl->s;
        if (s) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(s, false);
        }
    }
};
}

extern "C" char sub_140380b50(SCRIPT_PARAMETER* scriptparameter, SCRIPT_FUNCTION__ScriptData* scriptfunctionScriptData, TESObjectREFR* reference, TESObjectREFR* unusedArg3 /* src: GUESS (low) */, Script* script, ScriptLocals* scriptLocals, double* out /* src: GUESS (medium) */) {
    SrcSlot slot;
    SrcGuard g{&slot};
    *((unsigned long long*)out) = 0;
    slot.s = nullptr;
    slot.n = 0;
    int biIdentifier = BSPlatform_BSBethesdaPlatform_GetBIIdentifier(g_pBSPlatform_BSBethesdaPlatform, &slot.s);
    if (biIdentifier) {
        int fromThirdType = biIdentifier - 3;
        if (fromThirdType) {
            if (fromThirdType == 1)
                ConsoleLog_PrintLine(g_pConsoleLog, str_UnableToGetUserSPUUIDBethesdaNet);
            else
                ConsoleLog_PrintLine(g_pConsoleLog, str_UnableToGetUserSPUUID);
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, str_UnableToGetUserSPUUIDBethesdaNetIsnT);
        }
    } else {
        char* identifierText = str_Empty_19;
        if (slot.s) identifierText = slot.s;
        ConsoleLog_PrintLine(g_pConsoleLog, str_UserSPUUIDIs, identifierText);
        char* clipboardText = str_Empty_19;
        if (slot.s) clipboardText = slot.s;
        if (UI_CopyTextToClipboard(clipboardText)) {
            char* chars = str_Empty_19;
            if (slot.s) chars = slot.s;
            ConsoleLog_PrintLine(g_pConsoleLog, str_CopiedSToClipboard, chars);
        }
        *((unsigned long long*)out) = 0x3FF0000000000000ULL;
    }
    return 1;
}
