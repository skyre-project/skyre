// name: GetPathingCurrentSpeed_Condition  // src: EXE (script command table entry 14208c000 "GetPathingCurrentSpeed": its condition function)
// GetPathingCurrentSpeed(ref, _, _, double* out): stores |velocity| to *out, logs via debug print, returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14033d680_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033d680_unused2;

// Opaque_14033d680_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033d680_unused3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" float* AIProcess_GetPathingCurrentMovementSpeed(AIProcess* p);  // 140702fb0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_14033d680(TESObjectREFR* self /* src: GUESS (high) */, Opaque_14033d680_unused2* unused2 /* src: GUESS (low) */, Opaque_14033d680_unused3* unused3 /* src: GUESS (low) */, double* outSpeed /* src: GUESS (high) */) {
    if (self) {
        Actor* actor = 0;  // src: GUESS (medium)
        // byte at +0x1a must be 0x3e (actor form type) to be treated as an actor
        if (self->formType == 0x3e)
            actor = (Actor*)self;
        if (actor) {
            if ((int)actor->Actor::GetProcessLevel()) {
                ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingCurrentSpeed: actor is not in High Process");
            } else {
                float* velocity = AIProcess_GetPathingCurrentMovementSpeed(actor->currentProcess);  // src: GUESS (medium)
                float vy = velocity[1];  // src: GUESS (medium)
                float vx = velocity[0];  // src: GUESS (medium)
                float vz = velocity[2];  // src: GUESS (medium)
                ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
                float speedSq = (float)((float)(vx * vx) + (float)(vy * vy)) + (float)(vz * vz);  // src: GUESS (medium)
                double speed = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(speedSq)));  // src: GUESS (medium)
                *outSpeed = speed;
                // per-thread debug flag gates the verbose log
                if (tls->systemOutput) {
                    ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingCurrentSpeed >> %0.2f", speed);
                    return 1;
                }
            }
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingCurrentSpeed: Reference is not an actor");
        }
        return 1;
    } else {
        ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingCurrentSpeed: No reference passed in");
        return 1;
    }
}
