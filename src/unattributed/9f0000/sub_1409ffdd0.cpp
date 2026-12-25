// name: Papyrus_Actor_ClearArrested  // src: EXE (Papyrus native registration "Actor"."ClearArrested")
#include "types/ProcessLists.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
struct AIProcess;

// Opaque_1409ffdd0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409ffdd0_arg2;
extern "C" void AIProcess_SetArrested(void* a, void* b);  // 1406fdd60
extern "C" unsigned char AIProcess_GetArrested(AIProcess* a);  // 1406fdd80
extern "C" ProcessLists* DAT_14219e570;

// Runs only when the actor has a live AIProcess (Actor::currentProcess at +0xF8).
extern "C" void sub_1409ffdd0(BSScript__Internal__VirtualMachine* arg1 /* src: GUESS (low) */, Opaque_1409ffdd0_arg2* arg2 /* src: GUESS (low) */, Actor* self /* src: GUESS (high) */) {
    AIProcess* process = self->currentProcess;  // src: GUESS (medium)
    if (process) {
        if (AIProcess_GetArrested(process)) {
            AIProcess_SetArrested(process, 0);
            self->EvaluatePackage(0, 0);
            ProcessLists_pInstance->StopCombatAndAlarmOnActor(self, true);
        }
    }
}
