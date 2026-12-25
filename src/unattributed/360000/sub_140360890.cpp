// name: IsPC1stPerson_Execute  // src: EXE (script command table entry 1420864c0 "IsPC1stPerson": its execute function)
// sub_140360890: call sub_1403389c0, then if TLS flag +0x600 is set, log *a7 via sub_14090f1b0; return 1.
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Opaque_1403389c0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403389c0_a3;
// Opaque_1403389c0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403389c0_a2;

extern "C" void IsPC1stPerson_Condition(TESObjectREFR* a, Opaque_1403389c0_a2* b, Opaque_1403389c0_a3* c, void* d);
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char str_14183ea00[];
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_140360890(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused2 /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */, TESObjectREFR* unused3 /* src: GUESS (low) */, Script* unused4 /* src: GUESS (low) */, ScriptLocals* unused5 /* src: GUESS (low) */, double* value /* src: GUESS (medium) */) {
    IsPC1stPerson_Condition(obj, 0, 0, value);
    // per-thread flag at +0x600 of the TLS block gates the log call
    if (*(char*)((char*)*((void**)__readgsqword(0x58) + g_tls_index) + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_IsPC1stPersonF, *value);
    return 1;
}
