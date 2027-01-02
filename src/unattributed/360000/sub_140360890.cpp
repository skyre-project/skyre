// name: IsPC1stPerson_Execute  // src: EXE (script command table entry 1420864c0 "IsPC1stPerson": its execute function)
// sub_140360890: call sub_1403389c0, then if TLS flag +0x600 is set, log *a7 via sub_14090f1b0; return 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char str_14183ea00[];
struct TESObjectREFR;
extern "C" unsigned char IsPC1stPerson_Condition(TESObjectREFR* a, void* b, void* c, void* d);  // 1403389c0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" __declspec(thread) char tls_systemOutput;  // "executing console script" flag

// body: MUDCRAB (unmapped/support/FreeFunction_35fc80.cpp)
extern "C" char sub_140360890(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* a2 /* src: GUESS (low) */, TESObjectREFR* node /* src: GUESS (medium) */, TESObjectREFR* a4 /* src: GUESS (low) */, Script* a5 /* src: GUESS (low) */, ScriptLocals* a6 /* src: GUESS (low) */, double* out /* src: GUESS (high) */) {
    // helper computes the radius into *out
    IsPC1stPerson_Condition(node, 0, 0, out);
    // per-thread data block; byte at +0x600 is a debug flag
    if (tls_systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_14183ea00, *out);
    return 1;
}
