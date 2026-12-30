// name: GetPathingTargetSpeed_Condition  // src: EXE (script command table entry 14208aca0 "GetPathingTargetSpeed": its condition function)
// GetPathingTargetSpeed: writes |velocity| of a High-Process actor to *out, logs on failure paths.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

// Opaque_14033d360_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033d360_arg2;

// Opaque_14033d360_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033d360_arg3;

extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" float* AIProcess_QPathingDesiredMovementSpeed(AIProcess* a);  // 140703030
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_14033d360(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14033d360_arg2* arg2 /* src: GUESS (low) */, Opaque_14033d360_arg3* arg3 /* src: GUESS (low) */, double* out /* src: GUESS (high) */) {
    if (self) {
        Actor* actor = 0;  // src: GUESS (medium) (formType 0x3E check)
        if (self->formType == 0x3e)
            actor = (Actor*)self;
        if (actor) {
            AIProcess* process = actor->currentProcess;  // src: GUESS (low)
            if ((int)actor->Actor::GetProcessLevel()) {
                ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingTargetSpeed: actor is not in High Process");
                return 1;
            } else {
                float* velocity = AIProcess_QPathingDesiredMovementSpeed(process);  // src: GUESS (medium)
                float vel_y = velocity[1];  // src: GUESS (medium)
                float vel_x = velocity[0];  // src: GUESS (medium)
                float vel_z = velocity[2];  // src: GUESS (medium)
                ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low) (thread-local block)
                float sumSq = (float)((float)(vel_x * vel_x) + (float)(vel_y * vel_y)) + (float)(vel_z * vel_z);  // src: GUESS (medium)
                float speed = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sumSq)));  // src: GUESS (medium)
                double speedD = speed;  // src: GUESS (medium)
                *out = speedD;
                if (tls->systemOutput)  // debug log flag
                    ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingTargetSpeed >> %0.2f", speedD);
                return 1;
            }
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingTargetSpeed: Reference is not an actor");
            return 1;
        }
    } else {
        ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingTargetSpeed: No reference passed in");
        return 1;
    }
}
