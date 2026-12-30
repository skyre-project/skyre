// name: IsFlyingMountPatrolQueued_Condition  // src: EXE (script command table entry 14208cf50 "IsFlyingMountPatrolQueued": its condition function)
// sub_140332e50: flying-mount patrol state -> *out = state; log message if TLS flag set; returns true
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <math.h>
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140332e50_threadData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140332e50_threadData {
    unsigned char _pad_0[0x600];
    char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
};
static_assert(sizeof(Struct_140332e50_threadData) == 0x601, "Struct_140332e50_threadData layout");
}
struct PlayerCharacter;

// Opaque_140332e50_arg1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332e50_arg1;

// Opaque_140332e50_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332e50_arg2;

extern "C" bool sub_14075dc70();
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_140332e50(TESObjectREFR* self /* src: GUESS (low) */, Opaque_140332e50_arg1* arg1 /* src: GUESS (low) */, Opaque_140332e50_arg2* arg2 /* src: GUESS (low) */, double* stateOut /* src: GUESS (high) */) {
    *stateOut = 0.0;
    double state = ((bool (*)(void*))sub_14075dc70)(g_pPlayer) ? 1.0 : 0.0;  // src: GUESS (medium)
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_140332e50_threadData* threadData = (Struct_140332e50_threadData*)tlsSlots[g_tls_index];  // src: GUESS (medium)
    *stateOut = state;
    // Per-thread flag at +0x600 gates the logging; no flag means nothing to report.
    if (!threadData->systemOutput)
        return 1;
    if (fabs(state) <= 0.0001) {
        ConsoleLog_PrintLine(g_pConsoleLog, "Flying Mount not in a patrol queued state.");
        return 1;
    }
    const char* stateName;  // src: GUESS (medium)
    if (fabs(state - 1.0) <= 0.0001) {
        stateName = "Fast Travel";
    } else if (fabs(state - 2.0) <= 0.0001) {
        stateName = "Landing";
    } else {
        stateName = "Unknown Reasons";
        if (fabs(state - 3.0) <= 0.0001)
            stateName = "Injury";
    }
    ConsoleLog_PrintLine(g_pConsoleLog, "Flying Mount is patrolling for queued %s.", stateName);
    return 1;
}
