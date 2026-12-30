// name: IsWardState_Condition  // src: EXE (script command table entry 14208a6b0 "IsWardState": its condition function)
// sub_14033c980: validates a1 (tag 0x3e at +0x1a), compares sub_1406d84d0() with a2, stores 0.0/1.0 into *a4, logs if TLS flag +0x600 set.
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" int Actor_GetWardState(void* self);  // 1406d84d0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_14033c980(TESObjectREFR* self /* src: GUESS (medium) */, unsigned int expectedResult /* src: GUESS (medium) */, s64 unusedArg /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    int matched = 0;  // src: GUESS (medium)
    TESObjectREFR* validForm = 0;  // src: GUESS (medium)
    *result = 0.0;
    if (self && self->formType == 0x3E)
        validForm = self;
    if (expectedResult > 2 || !validForm)
        return 0;
    bool isMatch = (Actor_GetWardState(self) == (int)expectedResult);  // retail: rcx = form (src: GUESS (low))
    matched = isMatch;
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    float matchF = matched;  // src: GUESS (medium)
    double matchValue = matchF;  // src: GUESS (medium)
    *result = matchValue;
    // debug log gated by per-thread flag at +0x600
    if (tlsBlock->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "IsWardState>> %0.2f", matchValue);  // ConsoleLog::PrintLine
    return 1;
}
