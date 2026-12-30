// name: GetArrestingActor_Condition  // src: EXE (script command table entry 14208b7e0 "GetArrestingActor": its condition function)
// sub_14033e5c0: if form arg has type 0x3E and is flagged, set *out=1.0 and log "%s arresting an actor: %s" under TLS flag +0x600.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ConsoleLog.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include <stddef.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

// Opaque_14033e5c0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e5c0_a2;

// Opaque_14033e5c0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e5c0_a3;

extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141839840[];
extern "C" char DAT_141839848[];
extern "C" char DAT_141839868[];

extern "C" char sub_14033e5c0(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14033e5c0_a2* a2 /* src: GUESS (low) */, Opaque_14033e5c0_a3* a3 /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */) {
    Actor* actorForm = 0;  // src: GUESS (medium) candidate form, only set when type byte matches
    *(long long*)outValue = 0;
    if (self) {
        if (self->formType == 0x3e)
            actorForm = (Actor*)self;
        if (actorForm && actorForm->IsArrestingActor())
            *(long long*)outValue = 0x3ff0000000000000LL;
        // Log only when the per-thread flag at +0x600 is set.
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
        if (tls->systemOutput) {
            double absValue = fabs(*outValue);  // src: GUESS (medium)
            const char* fmt = str_False;  // src: GUESS (medium) format string, default branch
            ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) log sink
            if (absValue > 0.0001)
                fmt = str_True;
            const char* actorName = actorForm->GetFullName();  // src: GUESS (medium) name of the arrested actor
            ConsoleLog_PrintLine(logger, str_SArrestingAnActorS, actorName, fmt);
        }
    }
    return 1;
}
