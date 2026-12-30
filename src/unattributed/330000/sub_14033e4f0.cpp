// name: GetArrestedState_Condition  // src: EXE (script command table entry 14208b790 "GetArrestedState": its condition function)
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "tls_block.h"
#include <math.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct AIProcess;

// Opaque_14033e4f0_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e4f0_unused2;

// Opaque_14033e4f0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e4f0_unused3;
// Arrested-state debug probe: sets *a4 from form flag, logs state if TLS debug byte set; always returns 1.
extern "C" unsigned char AIProcess_GetArrested(AIProcess* refData /* src: GUESS (low) */);  // 1406fdd80
extern "C" void ConsoleLog_PrintLine(ConsoleLog* logHandle /* src: GUESS (medium) */, const char* fmt /* src: GUESS (medium) */, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14033e4f0(TESObjectREFR* self /* src: GUESS (low) */, Opaque_14033e4f0_unused2* unused2 /* src: GUESS (low) */, Opaque_14033e4f0_unused3* unused3 /* src: GUESS (low) */, double* arrestedOut /* src: GUESS (high) */) {
    Actor* candidate = 0;  // src: GUESS (medium) (formType 0x3E = Character; currentProcess at +0xF8)
    *arrestedOut = 0.0;
    if (self) {
        // Only objects of type 0x3e are considered (type byte at +0x1a).
        if (self->formType == 0x3e)
            candidate = (Actor*)self;
        if (candidate && candidate->currentProcess && AIProcess_GetArrested(candidate->currentProcess))
            *arrestedOut = 1.0;
        // Per-thread debug data block, indexed by the TLS slot in DAT_14369a278.
        ModuleTlsBlock* tlsData = *(ModuleTlsBlock**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
        if (tlsData->systemOutput) {
            double absValue = fabs(*arrestedOut);  // src: GUESS (medium)
            const char* stateText = "False";  // src: GUESS (medium)
            ConsoleLog* logHandle = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
            if (absValue > 0.0001)
                stateText = "True";
            const char* formName = candidate->GetFullName();  // src: GUESS (medium)
            ConsoleLog_PrintLine(logHandle, "%s arrested state: %s", formName, stateText);
        }
    }
    return 1;
}
