// name: DisableCharacterBumperHandler::executeHandler  // src: LE_MAP (?executeHandler@DisableCharacterBumperHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of DisableCharacterBumperHandler)
// sub_1407cefd0: if sub_1406e49e0() notify DAT_143242650; else look up obj, refresh it, and raise a float field at +0x20 of a2->+0x68 to the call result.
#include "types/LOADED_REF_DATA.h"
#include "types/bhkCharRigidBodyController.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;

extern "C" void* DAT_143242650;

extern "C" bhkCharacterController* Actor_GetCharController(Actor* a);  // 140675310
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void bhkCharacterController_SetBumperEnabled(bhkCharacterController* self, unsigned char enable);  // 141064810
extern "C" void TaskQueueInterface_QueueTask_688b0(void* a, Actor* b, char c);  // 1406688b0

extern "C" char sub_1407cefd0(float unused /* src: GUESS (high) */, TESObjectREFR* self /* src: GUESS (medium) */) {
    // Task queue active: post the notification and stop here.
    if (TaskQueueInterface_ShouldUseTaskQueue()) {
        TaskQueueInterface_QueueTask_688b0(TaskQueueInterface_pInstance, (Actor*)self, 0);
        return 1;
    }
    bhkCharRigidBodyController* lookedUp = (bhkCharRigidBodyController*)Actor_GetCharController((Actor*)self);  // src: GUESS (low)
    if (lookedUp) {
        float value = self->GetRelevantWaterHeight();  // src: GUESS (low)
        bhkCharacterController_SetBumperEnabled(lookedUp, 0);
        LOADED_REF_DATA* loadedData = self->loadedData;
        if (loadedData) {
            // Keep the larger of the stored float at +0x20 and the new value.
            if (value > loadedData->relevantWaterHeight)
                loadedData->relevantWaterHeight = value;
        }
    }
    return 1;
}
