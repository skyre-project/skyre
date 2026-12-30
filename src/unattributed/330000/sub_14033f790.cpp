// name: IsRecoiling_Condition  // src: EXE (script command table entry 14208c5f0 "IsRecoiling": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

// Opaque_14033f790_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f790_arg2;

// Opaque_14033f790_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f790_arg3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned long DAT_14369a278;
extern "C" double DAT_141b5be38;

extern "C" char sub_14033f790(TESObjectREFR* self /* src: GUESS (low) */, Opaque_14033f790_arg2* arg2 /* src: GUESS (low) */, Opaque_14033f790_arg3* arg3 /* src: GUESS (low) */, double* outScale /* src: GUESS (medium) */) {
    // Only actors with formType 0x3E are considered for recoil.
    Actor* refr = 0;  // src: GUESS (low)
    *((unsigned long long*)outScale) = 0;
    if (self && self->formType == 0x3e)
        refr = (Actor*)self;
    double recoilValue = 0.0;  // src: GUESS (medium)
    if (refr && ((unsigned long)refr->actorState2.weaponState & 0xc00) != 0) {
        recoilValue = kDouble_1;
        *((unsigned long long*)outScale) = 0x3ff0000000000000ULL;  // 1.0 as double bits
    }
    // Thread-local storage base; debug log only when the TLS flag byte is set.
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (tlsBase->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "IsRecoiling >> %0.2f", recoilValue);
    return 1;
}
