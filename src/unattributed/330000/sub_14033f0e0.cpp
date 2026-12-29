// name: IsWarningAbout_Condition  // src: EXE (script command table entry 142083c70 "IsWarningAbout": its condition function)
// sub_14033f0e0: guarded actor-state probe; zeroes *out, then stores 1.0 or 0.0 on success. Always returns 1.
#include "types/PackageProcedureNodeState.h"
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
struct PackageProcedureNodeState;

// Opaque_14033f0e0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f0e0_a3;
extern "C" char* BGSVisitProceduresCheckGuardWarnTarget_ctor(char* a, char* b);  // 140496580
extern "C" bool AIProcess_VisitProcedureTree(AIProcess* actor, Actor* arg, void* state, void* extra, float time, bool flag, bool done);  // 1406e7dd0
extern "C" PackageProcedureNodeState* AIProcess_GetActorPackage(AIProcess* p);  // 1407220d0
extern "C" float DAT_143275608;
extern "C" double DAT_141b5be38;

extern "C" char sub_14033f0e0(TESObjectREFR* self /* src: GUESS (medium) */, char* key /* src: GUESS (medium) */, Opaque_14033f0e0_a3* a3, double* outValue /* src: GUESS (medium) */) {
    Actor* target = 0;  // src: GUESS (medium)
    *(long long*)outValue = 0;  // clear output before any early-out
    if (self && ((char*)self)[0x1a] == 0x3e)  // type byte 0x3e gates the probe
        target = (Actor*)self;
    if (target && key) {
        char probe[32];  // src: GUESS (low)
        BGSVisitProceduresCheckGuardWarnTarget_ctor(probe, key);
        AIProcess* manager = target->currentProcess;  // src: GUESS (medium)
        if (manager) {
            PackageProcedureNodeState* state = AIProcess_GetActorPackage(manager);  // src: GUESS (medium)
            if (state) {
                AIProcess_VisitProcedureTree(manager, target, state, probe, appTimer_2, false, false);
                double value;  // src: GUESS (medium)
                if (probe[0x10])  // probe flag selects 1.0 or 0.0
                    value = kDouble_1;
                else
                    value = 0;
                *outValue = value;
            }
        }
    }
    return 1;
}
