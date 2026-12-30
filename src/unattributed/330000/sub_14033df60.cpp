// name: GetLastBumpDirection_Condition  // src: EXE (script command table entry 14208b330 "GetLastBumpDirection": its condition function)
// GetLastBumpDirection: radians->degrees, wrap to [0,360), store to *a4, debug log.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14033df60_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14033df60_actor {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14033df60_actor) == 0x100, "Struct_14033df60_actor layout");
}

// Opaque_14033df60_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033df60_a2;

// Opaque_14033df60_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033df60_a3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" float sub_140701230(void* p);
extern "C" float crt_fmodf(float x, float y);  // 1415a988e
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14033df60(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14033df60_a2* a2, Opaque_14033df60_a3* a3, double* outDegrees /* src: GUESS (high) */) {
    Struct_14033df60_actor* actor = 0;  // src: GUESS (medium)
    if (self) {
        if (self->formType == 0x3e)
            actor = (Struct_14033df60_actor*)self;
        if (actor) {
            if (actor->currentProcess) {
                float bumpRadians = sub_140701230(actor->currentProcess);  // src: GUESS (medium)
                float degrees = bumpRadians * 57.295776f;  // src: GUESS (medium)
                // Wrap into [0, 360).
                if (degrees <= 360.0f) {
                    if (degrees < 0.0f)
                        degrees = crt_fmodf(degrees, 360.0f) + 360.0f;
                } else {
                    degrees = crt_fmodf(degrees, 360.0f);
                }
                double degreesOut = degrees;  // src: GUESS (medium)
                ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
                *outDegrees = degreesOut;
                if (tls->systemOutput) {
                    ConsoleLog_PrintLine(g_pConsoleLog, "GetLastBumpDirection >> %0.2f", degreesOut);
                    return 1;
                }
            } else {
                ConsoleLog_PrintLine(g_pConsoleLog, "GetLastBumpDirection: actor does not have a process");
            }
        } else {
            ConsoleLog_PrintLine(g_pConsoleLog, "GetLastBumpDirection: Reference is not an actor");
        }
    } else {
        ConsoleLog_PrintLine(g_pConsoleLog, "GetLastBumpDirection: No reference passed in");
    }
    return 1;
}
