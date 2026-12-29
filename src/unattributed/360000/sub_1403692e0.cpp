// name: IsSmallBump_Execute  // src: EXE (script command table entry 142084030 "IsSmallBump": its execute function)
// sub_1403692e0: forwards to sub_14033e690; if TLS flag +0x600 set, logs "Small Bump is: %s" (True if |*a7| > 0.0001).
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <math.h>
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
// Opaque_14033e690_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e690_unusedA3;
// Opaque_14033e690_unusedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e690_unusedA2;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned char IsSmallBump_Condition(TESObjectREFR* a, Opaque_14033e690_unusedA2* b, Opaque_14033e690_unusedA3* c, double* d);
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char str_14183ef38[];
extern "C" char str_141839840[];
extern "C" char str_141839848[];

extern "C" __int64 sub_1403692e0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* a2 /* src: GUESS (low) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* a4 /* src: GUESS (low) */, Script* a5 /* src: GUESS (low) */, ScriptLocals* a6 /* src: GUESS (low) */, double* smallBumpValue /* src: GUESS (medium) */) {
    unsigned char result = IsSmallBump_Condition(reference, 0, 0, smallBumpValue);  // src: GUESS (medium)
    // Only log when the per-thread debug flag at +0x600 is set.
    if (((char*)((char**)__readgsqword(0x58))[g_tls_index])[0x600]) {
        const char* bumpText = str_141839848;  // src: GUESS (medium)
        if (fabs(*smallBumpValue) > 0.0001)
            bumpText = str_141839840;
        ConsoleLog_PrintLine(g_pConsoleLog, str_SmallBumpIsS, bumpText);
    }
    return result;
}
