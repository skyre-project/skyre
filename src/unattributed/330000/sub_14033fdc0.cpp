// name: IsIntimidatedbyPlayer_Condition  // src: EXE (script command table entry 142080ed0 "IsIntimidatedbyPlayer": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;

// Opaque_14033fdc0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033fdc0_a2;

// Opaque_14033fdc0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033fdc0_a3;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" bool Actor_GetIntimidatedbyPlayer(Actor* a);  // 140674f90
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char sub_14033fdc0(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14033fdc0_a2* a2, Opaque_14033fdc0_a3* a3, double* outValue /* src: GUESS (medium) */) {
    TESObjectREFR* form = 0;  // src: GUESS (medium)
    *((unsigned long long*)outValue) = 0;
    if (self) {
        // Only actor-type objects (type byte 0x3E) can be intimidated.
        if (self->formType == 0x3E)
            form = self;
        if (form && Actor_GetIntimidatedbyPlayer((Actor*)form))
            *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;  // double 1.0
    }
    ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    // Debug trace is gated by a per-thread flag byte.
    if (threadBlock->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "Is Intimidated >> %0.2f", *(double*)outValue);
    return 1;
}
