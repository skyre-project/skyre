// name: EnableCharacterBumperHandler::executeHandler  // src: LE_MAP (?executeHandler@EnableCharacterBumperHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of EnableCharacterBumperHandler)
// sub_1407cef30: dispatch on sub_1406e49e0; else cache-update float at obj+0x68 (max-store of sub_1402f5860 result).
#include "types/LOADED_REF_DATA.h"
#include "types/bhkCharRigidBodyController.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct Actor;
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueTask_688b0(void* a, Actor* b, char c);  // 1406688b0
extern "C" bhkCharacterController* Actor_GetCharController(Actor* a);  // 140675310
extern "C" void bhkCharacterController_SetBumperEnabled(bhkCharacterController* self, unsigned char enable);  // 141064810
extern "C" void* DAT_143242650;

extern "C" char sub_1407cef30(float unusedArg /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (high) */) {
    if (TaskQueueInterface_ShouldUseTaskQueue()) {
        TaskQueueInterface_QueueTask_688b0(TaskQueueInterface_pInstance, (Actor*)self, true);
        return 1;
    }
    bhkCharRigidBodyController* dataComponent = (bhkCharRigidBodyController*)Actor_GetCharController((Actor*)self);  // src: GUESS (low)
    if (!dataComponent)
        return 1;
    float newValue = self->GetRelevantWaterHeight();  // src: GUESS (medium)
    bhkCharacterController_SetBumperEnabled(dataComponent, 1);
    LOADED_REF_DATA* loadedData = self->loadedData;
    // Only raise the cached value, never lower it.
    if (loadedData && newValue > loadedData->relevantWaterHeight)
        loadedData->relevantWaterHeight = newValue;
    return 1;
}
