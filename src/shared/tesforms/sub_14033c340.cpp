// name: GetFlyingState_Condition  // src: EXE (script command table entry 14208b060 "GetFlyingState": its condition function)
// GetFlyingState: reads actor flying-state bits (+0xC8 >> 18 & 7) into *a4, logs on failure.
#include "types/Character.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/_enums.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

// Opaque_14033c340_unusedA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033c340_unusedA;

// Opaque_14033c340_unusedB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033c340_unusedB;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_14033c340(TESObjectREFR* self, Opaque_14033c340_unusedA* unusedA /* src: GUESS (low) */, Opaque_14033c340_unusedB* unusedB /* src: GUESS (low) */, double* flyingStateOut /* src: GUESS (medium) */) {
    if (self) {
        Character* actor = 0;  // src: GUESS (medium) [retyped actor -> Character: GUESS (confidence: medium), read off the code]
        if (self->formType == FormType::kActorCharacter)
            actor = (Character*)self;
        if (!actor) {
            ConsoleLog_PrintLine(g_pConsoleLog, "GetFlyingState: Reference is not an actor");
            return 1;
        }
        double flyingState = ((int)actor->actorState1.lifeState >> 0x12) & 7;  // src: GUESS (medium)
        // per-thread block; byte at +0x600 gates logging
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
        *flyingStateOut = flyingState;
        if (tlsBlock->systemOutput) {
            ConsoleLog_PrintLine(g_pConsoleLog, "GetFlyingState >> %0.2f", flyingState);
            return 1;
        }
    } else {
        ConsoleLog_PrintLine(g_pConsoleLog, "GetFlyingState: No reference passed in");
    }
    return 1;
}
