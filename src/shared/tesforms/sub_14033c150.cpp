// name: GetMovementDirection_Condition  // src: EXE (script command table entry 14208a2a0 "GetMovementDirection": its condition function)
#include "types/Actor.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14033c150_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033c150_ctx;

// Opaque_14033c150_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033c150_extra;
// sub_14033c150: movement direction phase (wrapped to 0..4 steps) -> *a4, debug log when TLS flag set
extern "C" float Actor_GetMoveDirectionRelativeToFacing(void* actorRef /* src: GUESS (low) */);  // 1406af1b0
extern "C" void ConsoleLog_PrintLine(void* logCategory /* src: GUESS (low) */, void* logFormat /* src: GUESS (low) */, ...);  // 14090f1b0
extern "C" float crt_fmodf(float value /* src: GUESS (low) */, float modulus /* src: GUESS (low) */);  // 1415a988e
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838a70[];
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_14033c150(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14033c150_ctx* ctx /* src: GUESS (low) */, Opaque_14033c150_extra* extra /* src: GUESS (low) */, double* phaseOut /* src: GUESS (medium) */) {
    if (!self)
        return 1;
    Actor* actor = 0;  // src: GUESS (medium) [retyped actor -> Actor: GUESS (confidence: medium), read off the code]
    if (self->formType == 0x3e)  // type byte check gates the actor path
        actor = (Actor*)self;
    if (actor) {
        double phase;  // src: GUESS (medium)
        if (actor->IsMoving()) {
            float angle = Actor_GetMoveDirectionRelativeToFacing(actor);  // src: GUESS (medium)
            if (angle <= 6.2831855f) {
                if (angle < 0.0f)
                    angle = crt_fmodf(angle, 6.2831855f) + 6.2831855f;
            } else {
                angle = crt_fmodf(angle, 6.2831855f);
            }
            float scaled = crt_fmodf(angle * 0.63661975f + 0.5f, 4.0f);  // src: GUESS (medium)
            float stepIndex = (float)(int)scaled;  // src: GUESS (medium)
            if (scaled - stepIndex < 0.0f)
                stepIndex = stepIndex - 1.0f;
            float wrapped = stepIndex + 1.0f;  // src: GUESS (medium)
            phase = wrapped;
        } else {
            phase = 0.0;
        }
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        *phaseOut = phase;
        if (tlsBlock->systemOutput)  // TLS debug flag
            ConsoleLog_PrintLine(g_pConsoleLog, str_MovementDirectionF, phase);
    }
    return 1;
}
