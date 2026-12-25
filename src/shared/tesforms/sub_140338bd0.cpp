// name: GetKillingBlowLimb_Condition  // src: EXE (script command table entry 142088540 "GetKillingBlowLimb": its condition function)
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140338bd0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338bd0_arg2;

// Opaque_140338bd0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338bd0_arg3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838018[];

extern "C" char sub_140338bd0(TESObjectREFR* self /* src: GUESS (low) */, Opaque_140338bd0_arg2* arg2 /* src: GUESS (low) */, Opaque_140338bd0_arg3* arg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (low) */) {
    double value = -1.0;  // src: GUESS (medium)
    *outValue = -1.0;
    TESObjectREFR* target = 0;  // src: GUESS (medium)
    // only proceed when byte 0x1a of self is '>'
    if (((char*)self)[0x1a] == 0x3e)
        target = self;
    if (target) {
        value = (double)(float)(int)target->GetLastHitLimb();
        *outValue = value;
    }
    // per-thread flag at +0x600 of the TLS block gates a debug log of the value
    if (*((char*)*((char**)__readgsqword(0x58) + g_tls_index) + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_LastHitLimbIsF, value);
    return 1;
}
