// name: GetPathingCurrentSpeedAngle_Condition  // src: EXE (script command table entry 14208c050 "GetPathingCurrentSpeedAngle": its condition function)
// GetPathingCurrentSpeedAngle script command handler (sub_14033d780)
#include "types/Actor.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <intrin.h>
#include <math.h>
#include "types/AIProcess.h"
#include "global_names.h"  // global names

extern "C" unsigned int _tls_index;
extern "C" void* DAT_1431dfb70;
extern "C" float DAT_14182480c;
extern "C" float DAT_141b5be64;

extern "C" float* AIProcess_GetPathingCurrentMovementSpeed(AIProcess* proc);  // 140702fb0
extern "C" float NiPoint3_GetZAngleFromVector(void* v);  // 140edbdc0
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

namespace {
__forceinline float sse_sqrt(float x) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14033d780(TESObjectREFR* self /* src: GUESS (medium) */, unsigned int axis /* src: GUESS (high) */, void* unusedArg /* src: GUESS (high) */, double* outAngle /* src: GUESS (medium) */) {
    (void)unusedArg;
    if (self) {
        Actor* actor = (self->formType == 0x3E) ? ((Actor*)self) : nullptr;  // src: GUESS (high) [retyped actor -> Actor: GUESS (confidence: medium), read off the code]
        if (actor) {
            if (!(unsigned int)actor->Actor::GetProcessLevel()) {
                AIProcess* proc = actor->currentProcess;  // src: GUESS (medium)
                float rad;  // src: GUESS (medium)
                float deg;  // src: GUESS (medium)
                switch (axis) {
                case 'X': {
                    float* v = AIProcess_GetPathingCurrentMovementSpeed(proc);  // src: GUESS (medium)
                    float z = v[2];  // src: GUESS (medium)
                    float horizontalSq = v[0] * v[0] + v[1] * v[1];  // src: GUESS (medium)
                    float cosAngle = (1.0f / sse_sqrt(z * z + horizontalSq)) * sse_sqrt(horizontalSq);  // src: GUESS (medium)
                    if (cosAngle <= -1.0f) {
                        rad = kFloat_3p141593;
                    } else if (cosAngle >= 1.0f) {
                        rad = 0.0f;
                    } else {
                        rad = acosf(cosAngle);
                    }
                    if (z > 0.0f) {
                        rad = -rad;
                    }
                    break;
                }
                case 'Y':
                    deg = 0.0f;
                    goto done_deg;
                case 'Z': {
                    float* v = AIProcess_GetPathingCurrentMovementSpeed(proc);  // src: GUESS (medium)
                    rad = NiPoint3_GetZAngleFromVector(v);
                    break;
                }
                default:
                    ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingCurrentSpeedAngle: Wrong axis value");
                    deg = 0.0f;
                    goto done_deg;
                }
                deg = rad * kFloat_57p29578;
                if (deg > 360.0f) {
                    deg = fmodf(deg, 360.0f);
                } else if (deg < 0.0f) {
                    deg = fmodf(deg, 360.0f) + 360.0f;
                }
            done_deg:
                double res = deg;  // src: GUESS (medium)
                *outAngle = res;
                ModuleTlsBlock* threadLocal = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (low)
                if (threadLocal->systemOutput) {
                    ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingCurrentSpeedAngle: %c >> %0.2f", axis, res);
                }
                return true;
            }
            ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingCurrentSpeedAngle: actor is not in High Process");
            return true;
        }
        ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingCurrentSpeedAngle: Reference is not an actor");
        return true;
    }
    ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingCurrentSpeedAngle: No reference passed in");
    return true;
}
