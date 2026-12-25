// name: GetBNetIdentifier_Execute  // src: EXE (script command table entry 1420959c0 "GetBNetIdentifier": its execute function)
// sub_140380d90: query BNet identifier, log it, copy to clipboard on success; sets *a7 = 1.0.
#include "types/MemoryManager.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "global_names.h"  // global names

// Opaque_140380d90_identifier: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140380d90_identifier;
extern "C" void* DAT_1431e0138;
extern "C" void* DAT_1431dfb70;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141b58020[];
extern "C" char str_141844750[];
extern "C" char str_141844550[];
extern "C" char str_141844770[];
extern "C" char str_1418447c0[];
extern "C" char str_141844818[];
extern "C" char str_141844858[];

extern "C" int sub_141253440(void* a, void* b);
extern "C" bool UI_CopyTextToClipboard(void* p);  // 140385940
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

namespace {
struct BNetOut {
    void* p;
    int n;
};
}

extern "C" char sub_140380d90(SCRIPT_PARAMETER* unused1 /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused2 /* src: GUESS (low) */, TESObjectREFR* unused3 /* src: GUESS (low) */, TESObjectREFR* unused4 /* src: GUESS (low) */, Script* unused5 /* src: GUESS (low) */, ScriptLocals* unused6 /* src: GUESS (low) */, double* resultBits /* src: GUESS (medium) */) {
    try {
        *((unsigned long long*)resultBits) = 0;
        BNetOut out;
        out.p = 0;
        out.n = 0;
        int result = sub_141253440(g_pBSPlatform_BSBethesdaPlatform, &out);  // src: GUESS (medium)
        if (result) {
            int codeMinus3 = result - 3;  // src: GUESS (low)
            if (codeMinus3) {
                int codeMinus4 = codeMinus3 - 1;  // src: GUESS (low)
                if (codeMinus4) {
                    if (codeMinus4 == 1)
                        ConsoleLog_PrintLine(g_pConsoleLog, str_UnableToGetUserSBNetIdentifierNoUserLoggedIn);
                    else
                        ConsoleLog_PrintLine(g_pConsoleLog, str_UnableToGetUserSBNetIdentifier);
                } else {
                    ConsoleLog_PrintLine(g_pConsoleLog, str_UnableToGetUserSBNetIdentifierBethesdaNet);
                }
            } else {
                ConsoleLog_PrintLine(g_pConsoleLog, str_UnableToGetUserSBNetIdentifierBethesdaNetIs);
            }
        } else {
            const char* name = str_Empty_19;  // src: GUESS (medium)
            if (out.p) name = (char*)out.p;
            ConsoleLog_PrintLine(g_pConsoleLog, str_UserSBNetIdentifierIsS, name);
            char* text = str_Empty_19;  // src: GUESS (medium)
            if (out.p) text = (char*)out.p;
            if (UI_CopyTextToClipboard(text)) {
                const char* text2 = str_Empty_19;  // src: GUESS (medium)
                if (out.p) text2 = (char*)out.p;
                ConsoleLog_PrintLine(g_pConsoleLog, str_CopiedSToClipboard, text2);
            }
            *((unsigned long long*)resultBits) = 0x3FF0000000000000ULL;  // 1.0 as double bits
        }
        Opaque_140380d90_identifier* identifier = (Opaque_140380d90_identifier*)out.p;  // src: GUESS (medium)
        if (identifier) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(identifier, false);  // MemoryManager::Deallocate
        }
        return 1;
    } catch (...) {
        throw;
    }
}
