// name: IsEssential_Execute  // src: EXE (script command table entry 142085930 "IsEssential": its execute function)
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESForm;
// sub_14035fc10: forwards a3 to sub_140338700, then logs *a7 as "IsEssential" when the TLS debug flag at +0x600 is set; returns 1.
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char Script_IsEssentialConditionFunction(TESForm* a, void* b, void* c, void* d);  // 140338700
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" __declspec(thread) char tls_systemOutput;  // "executing console script" flag (TLS +0x600)

// body: MUDCRAB (unmapped/support/FreeFunction_35fc10.cpp)
extern "C" char sub_14035fc10(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* arg2 /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (low) */, TESObjectREFR* arg4 /* src: GUESS (low) */, Script* flags /* src: GUESS (low) */, ScriptLocals* arg6 /* src: GUESS (low) */, double* value /* src: GUESS (medium) */) {
    Script_IsEssentialConditionFunction(target, 0, 0, value);
    // debug logging gated by a per-thread flag at TLS slot +0x600
    if (tls_systemOutput) {
        ConsoleLog_PrintLine(g_pConsoleLog, "IsEssential >> %0.2f", *value);
    }
    return 1;
}
