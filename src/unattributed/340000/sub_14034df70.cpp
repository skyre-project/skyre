// name: IsActionRef_Execute  // src: EXE (script command table entry 142080b60 "IsActionRef": its execute function)
// Calls sub_140344ca0 for an action-ref lookup; on success stores 1.0 in *a7 when a7 == sub_1402e7b50(a3) and logs under TLS flag 0x600.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" unsigned long long TESObjectREFR_GetActionRef(void* a);  // 1402e7b50
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_14183dd80[];
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_14034df70(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* actionRef /* src: GUESS (low) */, TESObjectREFR* extra4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (low) */, double* outSlot /* src: GUESS (medium) */, unsigned* offsetOut /* src: GUESS (medium) */) {
    u64* out = (u64*)outSlot;  // src: GUESS (medium) caller's output; written as 1.0 on success
    outSlot = 0;
    *out = 0;
    char found = Script_ParseParameters(self, (char*)data, offsetOut, actionRef, extra4, script, ctx, &outSlot);  // src: GUESS (low)
    if (found) {
        if (actionRef) {
            if (outSlot) {
                unsigned long long expected = TESObjectREFR_GetActionRef(actionRef);  // src: GUESS (low) expected ref value for actionRef
                if ((unsigned long long)outSlot == expected)
                    *out = 0x3FF0000000000000ULL;
            }
        }
        // TLS flag 0x600 gates the log call
        if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
            ConsoleLog_PrintLine(g_pConsoleLog, str_IsActionRefF, *(double*)out);
        return 1;
    }
    return found;  // src: GUESS (low)
}
