// name: GetForceSneak_Execute  // src: EXE (script command table entry 142082c30 "GetForceSneak": its execute function)
// sub_14035b870: dynamic_cast a3 to Actor, set *a7 to 1.0 if flag 0x4 set, debug-print if TLS flag 0x600 set; returns 1.
#include "types/Actor.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* RTDynamicCast_a97da(void* obj, long from_off, void* from, void* to, int is_ref);  // 1415a97da
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" char str_14183e578[];

extern "C" char sub_14035b870(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedArg2 /* src: GUESS (low) */, TESObjectREFR* refr /* src: GUESS (medium) */, TESObjectREFR* unusedArg4 /* src: GUESS (low) */, Script* unusedArg5 /* src: GUESS (low) */, ScriptLocals* unusedArg6 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    *((unsigned __int64*)outValue) = 0;
    Actor* actor = (Actor*)RTDynamicCast_a97da(refr, 0, desc_1420de278, desc_1420df628, 0);  // src: GUESS (medium) result of dynamic_cast to Actor
    if (actor && ((actor->actorState2.weaponState >> 2) & 1)) {
        *((unsigned __int64*)outValue) = 0x3FF0000000000000ULL;  // 1.0 as double
    }
    // TLS-slot flag gates the debug print
    if (*((char*)*(char**)(__readgsqword(0x58) + (unsigned __int64)g_tls_index * 8) + 0x600)) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetForceSneakF, *(double*)outValue);
    }
    return 1;
}
