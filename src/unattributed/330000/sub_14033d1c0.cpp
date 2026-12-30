// name: GetPathingTargetAngleOffset_Condition  // src: EXE (script command table entry 14208ac50 "GetPathingTargetAngleOffset": its condition function)
// GetPathingTargetAngleOffset script command handler (sub_14033d1c0)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <stdint.h>
#include <intrin.h>
#include <math.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct Opaque_14033d1c0_unusedArg;

extern "C" unsigned int _tls_index;
extern "C" void* DAT_1431dfb70;
extern "C" float DAT_14182480c;

extern "C" float* AIProcess_QPathingDesiredOrientation(AIProcess* proc);  // 140703010
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" bool sub_14033d1c0(TESObjectREFR* self /* src: GUESS (medium) */, unsigned int axis /* src: GUESS (medium) */, Opaque_14033d1c0_unusedArg* unusedArg /* src: GUESS (low) */, double* outAngle /* src: GUESS (medium) */) {
    (void)unusedArg;
    if (self) {
        // form type byte 0x3E selects actors
        Actor* actor = (self->formType == 0x3E) ? (Actor*)self : nullptr;  // src: GUESS (medium)
        if (actor) {
            AIProcess* proc = actor->currentProcess;  // src: GUESS (medium)
            if (!(unsigned int)actor->Actor::GetProcessLevel()) {
                float* vec = AIProcess_QPathingDesiredOrientation(proc);  // src: GUESS (medium)
                float val = vec[2];  // src: GUESS (medium)
                float deg;  // src: GUESS (high)
                switch (axis) {
                case 'X':
                    val = vec[0];
                    goto calc_deg;
                case 'Y':
                    val = vec[1];
                    goto calc_deg;
                case 'Z':
                calc_deg:
                    deg = val * kFloat_57p29578;
                    // normalise into [0, 360)
                    if (deg > 360.0f) {
                        deg = fmodf(deg, 360.0f);
                    } else if (deg < 0.0f) {
                        deg = fmodf(deg, 360.0f) + 360.0f;
                    }
                    break;
                default:
                    ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingTargetAngleOffset: Wrong axis value");
                    deg = 0.0f;
                    break;
                }
                double res = deg;  // src: GUESS (high)
                *outAngle = res;
                ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (low)
                if (tls->systemOutput) {
                    ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingTargetAngleOffset: %c >> %0.2f", axis, res);
                }
                return true;
            }
            ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingTargetAngleOffset: actor is not in High Process");
            return true;
        }
        ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingTargetAngleOffset: Reference is not an actor");
        return true;
    }
    ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingTargetAngleOffset: No reference passed in");
    return true;
}
