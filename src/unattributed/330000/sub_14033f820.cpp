// name: IsPathing_Condition  // src: EXE (script command table entry 14208c690 "IsPathing": its condition function)
#include "types/Actor.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

// Opaque_14033f820_reserved0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f820_reserved0;

// Opaque_14033f820_reserved1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f820_reserved1;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

// IsPathing debug log: stores 0.0/1.0 into *isPathing and logs it when the TLS debug flag is set.
extern "C" char sub_14033f820(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14033f820_reserved0* reserved0 /* src: GUESS (low) */, Opaque_14033f820_reserved1* reserved1 /* src: GUESS (low) */, double* isPathing /* src: GUESS (high) */) {
    Actor* pathingActor = 0;  // src: GUESS (medium)
    *((long long*)isPathing) = 0;
    if (self) {
        // Only objects whose byte at +0x1a is 0x3e are candidates for the pathing check.
        if (self->formType == 0x3e)
            pathingActor = (Actor*)self;
        if (pathingActor && pathingActor->IsPathing())
            *((long long*)isPathing) = 0x3ff0000000000000LL;
    }
    if (*(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, "IsPathing >> %0.2f", *(double*)isPathing);
    return 1;
}
