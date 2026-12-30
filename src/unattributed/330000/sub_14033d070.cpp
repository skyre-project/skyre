// name: GetPathingTargetOffset_Condition  // src: EXE (script command table entry 14208ac00 "GetPathingTargetOffset": its condition function)
// GetPathingOffset script command handler (sub_14033d070)
#include "types/Actor.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <intrin.h>
#include "types/AIProcess.h"
#include "global_names.h"  // global names

extern "C" unsigned int _tls_index;
extern "C" void* DAT_1431dfb70;

extern "C" float* sub_140702ff0(AIProcess* proc);
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" bool sub_14033d070(TESObjectREFR* self /* src: GUESS (medium) */, unsigned int axis /* src: GUESS (high) */, void* unusedArg /* src: GUESS (high) */, double* outValue /* src: GUESS (high) */) {
    (void)unusedArg;
    if (self) {
        // actor type byte 0x1A == 0x3E is the check for an actor reference
        Actor* actor = (self->formType == 0x3E) ? ((Actor*)self) : nullptr;  // src: GUESS (medium) [retyped actor -> Actor: GUESS (confidence: medium), read off the code]
        if (actor) {
            AIProcess* proc = actor->currentProcess;  // src: GUESS (medium)
            if (!(unsigned int)actor->Actor::GetProcessLevel()) {
                float* vec = sub_140702ff0(proc);  // src: GUESS (medium)
                double val;  // src: GUESS (medium)
                switch (axis) {
                case 'X':
                    val = vec[0];
                    break;
                case 'Y':
                    val = vec[1];
                    break;
                case 'Z':
                    val = vec[2];
                    break;
                default:
                    ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingOffset: Wrong axis value");
                    val = 0.0;
                    break;
                }
                *outValue = val;
                // per-thread debug flag gates the verbose log line
                ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
                if (tls->systemOutput) {
                    ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingOffset: %c >> %0.2f", axis, val);
                }
                return true;
            }
            ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingOffset: actor is not in High Process");
            return true;
        }
        ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingOffset: Reference is not an actor");
        return true;
    }
    ConsoleLog_PrintLine(g_pConsoleLog, "GetPathingOffset: No reference passed in");
    return true;
}
