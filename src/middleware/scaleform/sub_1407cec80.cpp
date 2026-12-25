// name: GetUpEndHandler::executeHandler  // src: LE_MAP (?executeHandler@GetUpEndHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of GetUpEndHandler)
// The animation of getting up has ended: the actor's physics goes back to normal, in a way that depends on how the actor got up.
#include "types/Actor.h"
#include "types/FixedStrings.h"
#include "types/GetUpEndHandler.h"
#include "global_names.h"  // global names

struct Actor;
struct NiAVObject;
struct TaskQueueInterface;

namespace {
constexpr size_t kGraphHolderOffset = 0x38;  // IAnimationGraphManagerHolder in an Actor
enum GetUpType {  // src: GUESS (confidence: low)
    kGetUpNormally = 0,
    kGetUpOfType1 = 1,
    kGetUpOfType2 = 2,
};
}  // namespace

extern "C" FixedStrings* FixedStrings_GetSingleton();  // 1401544f0: GetSingleton
extern "C" NiAVObject* TESObjectREFR_Get3D2(Actor* actor);  // 1402ebce0: Get3D2
extern "C" void TaskQueueInterface_QueueCharacterTask_0xE(TaskQueueInterface* self, Actor* actor);  // 140668310
extern "C" void TaskQueueInterface_QueueHavokRemove(TaskQueueInterface* self, NiAVObject* object);  // 140668480
extern "C" void TaskQueueInterface_QueueHavokMotionChange(TaskQueueInterface* self, NiAVObject* object, int unk3, bool unk4);  // 1406684c0
extern "C" void TaskQueueInterface_QueueReferenceTask_0x23(TaskQueueInterface* self, NiAVObject* object, int unk3);  // 140668500
extern "C" void Actor_PostReanimate(Actor* actor);  // 1406d98f0
extern "C" TaskQueueInterface* DAT_143242650;

static __forceinline bool GetGraphVariable(Actor* actor, const clib::BSFixedString* name, int* value) {
    char* holder = (char*)actor + kGraphHolderOffset;
    return (*(bool (**)(void*, const clib::BSFixedString*, int*))(*(char**)holder + 0x88))(holder, name, value);
}

static __forceinline NiAVObject* Get3D(Actor* actor) {
    return actor->Get3D2();  // virtual
}

extern "C" bool sub_1407cec80(GetUpEndHandler*, Actor* actor) {
    int getUpType;
    GetGraphVariable(actor, &FixedStrings_GetSingleton()->iGetUpType, &getUpType);
    TaskQueueInterface* queue = TaskQueueInterface_pInstance;
    TaskQueueInterface_QueueHavokRemove(queue, Get3D(actor));
    if (getUpType == kGetUpNormally) {
        Actor_PostReanimate(actor);
        queue = TaskQueueInterface_pInstance;
        TaskQueueInterface_QueueReferenceTask_0x23(queue, TESObjectREFR_Get3D2(actor), 8);
        queue = TaskQueueInterface_pInstance;
        TaskQueueInterface_QueueHavokMotionChange(queue, TESObjectREFR_Get3D2(actor), 4, false);
    } else if (getUpType == kGetUpOfType1 || getUpType == kGetUpOfType2) {
        TaskQueueInterface_QueueCharacterTask_0xE(TaskQueueInterface_pInstance, actor);
    }
    return true;
}
