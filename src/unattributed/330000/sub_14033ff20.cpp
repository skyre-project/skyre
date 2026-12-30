// name: IsIgnoringCombat_Condition  // src: EXE (script command table entry 14208c870 "IsIgnoringCombat": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Character.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "types/Actor.h"
#include "global_names.h"  // global names

// Opaque_14033ff20_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033ff20_unusedArg2;

// Opaque_14033ff20_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033ff20_unusedArg3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14033ff20(TESObjectREFR* self /* src: GUESS (low) */, Opaque_14033ff20_unusedArg2* unusedArg2 /* src: GUESS (low) */, Opaque_14033ff20_unusedArg3* unusedArg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    Character* target = 0;  // src: GUESS (medium) (ref that passed the type check)
    *((unsigned long long*)outValue) = 0;
    if (self) {
        // Only refs whose type byte at 0x1A is 0x3E are candidates.
        if (self->formType == 0x3E)
            target = (Character*)self;
        if (target && target->IsIgnoringCombat())
            *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;  // 1.0 as double
    }
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium) (TLS index)
    ModuleTlsBlock* threadLocal = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium) (current thread's TLS block)
    // Byte at +0x600 of the thread-local block gates the debug log.
    if (threadLocal->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "Is Ignoring Combat >> %0.2f", *(double*)outValue);
    return 1;
}
