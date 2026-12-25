// name: GetPathingTargetSpeedAngle_Condition  // src: EXE (script command table entry 14208acf0 "GetPathingTargetSpeedAngle": its condition function)
// GetPathingTargetSpeedAngle: compute axis angle (deg, [0,360)) of actor's pathing target into *out.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESForm.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <math.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

// Opaque_14033d480_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033d480_unused;

// Opaque_14033d480_vecPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033d480_vecPtr;

namespace {
__forceinline float fsqrt(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
}

extern "C" void* AIProcess_QPathingDesiredMovementSpeed(AIProcess* a);  // 140703030
extern "C" float NiPoint3_GetZAngleFromVector(void* v);  // 140edbdc0
extern "C" float acosf_a98fa(float x);  // 1415a98fa
extern "C" float crt_fmodf(float x, float y);  // 1415a988e
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned DAT_14369a278;

extern "C" char sub_14033d480(TESObjectREFR* self /* src: GUESS (medium) */, unsigned int axis /* src: GUESS (high) */, Opaque_14033d480_unused* unused /* src: GUESS (low) */, double* outAngle /* src: GUESS (high) */) {
    if (self) {
        Actor* actor = (Actor*)((self->formType == 0x3e) ? ((void*)self) : 0);  // src: GUESS (medium)
        if (actor) {
            if (!(int)actor->Actor::GetProcessLevel()) {
                AIProcess* process = actor->currentProcess;  // src: GUESS (medium)
                float angleDeg;  // src: GUESS (medium)
                if (axis == 'X') {
                    float* vec = (float*)AIProcess_QPathingDesiredMovementSpeed(process);  // src: GUESS (medium)
                    float z = vec[2];  // src: GUESS (medium)
                    float xySq = (vec[0] * vec[0]) + (vec[1] * vec[1]);  // src: GUESS (medium)
                    float cosAngle = (1.0f / fsqrt((z * z) + xySq)) * fsqrt(xySq);  // src: GUESS (medium)
                    float angleRad;  // src: GUESS (medium)
                    if (cosAngle <= -1.0f) {
                        unsigned bits = 0x40490FDB;  // src: GUESS (medium)
                        angleRad = *(float*)&bits;
                    } else if (cosAngle >= 1.0f) {
                        angleRad = 0.0f;
                    } else {
                        angleRad = acosf_a98fa(cosAngle);
                    }
                    if (z > 0.0f)
                        angleRad = -angleRad;
                    angleDeg = angleRad * 57.295776f;
                } else if (axis == 'Z') {
                    Opaque_14033d480_vecPtr* vecPtr = (Opaque_14033d480_vecPtr*)AIProcess_QPathingDesiredMovementSpeed(process);  // src: GUESS (medium)
                    float angleRad = NiPoint3_GetZAngleFromVector(vecPtr);  // src: GUESS (medium)
                    angleDeg = angleRad * 57.295776f;
                } else {
                    if (axis != 'Y')
                        ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingTargetSpeedAngle: Wrong axis value");
                    angleDeg = 0.0f;
                    goto store;
                }
                if (angleDeg <= 360.0f) {
                    if (angleDeg < 0.0f)
                        angleDeg = crt_fmodf(angleDeg, 360.0f) + 360.0f;
                } else {
                    angleDeg = crt_fmodf(angleDeg, 360.0f);
                }
            store:
                *outAngle = angleDeg;
                {
                    // Debug log gate: thread-local flag at TLS offset 0x600.
                    ModuleTlsBlock** tlsArr = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
                    char* tls = (char*)tlsArr[g_tls_index];  // src: GUESS (medium)
                    unsigned off = 0x600;  // src: GUESS (medium)
                    if (tls[off]) {
                        ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingTargetSpeedAngle: %c >> %0.2f", axis, (double)angleDeg);
                    }
                }
                return 1;
            }
            ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingTargetSpeedAngle: actor is not in High Process");
            return 1;
        }
        ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingTargetSpeedAngle: Reference is not an actor");
        return 1;
    }
    ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingTargetSpeedAngle: No reference passed in");
    return 1;
}
