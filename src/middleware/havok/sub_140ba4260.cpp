// name: hkpTriggerVolume::entityDeletedCallback  // src: HAVOK_SDK (slot of the vtable at +32 of hkpTriggerVolume; the class has there hkpTriggerVolume::entityDeletedCallback there (same slot count); `this` is the subobject at that offset)
// The body of the trigger volume is being deleted: the volume leaves the world, stops listening to the body and gives up the
// reference the body held.
#include "havok_object.h"
#include "types/hkpEntity.h"
#include "types/hkpRigidBody.h"
#include "types/hkpTriggerVolume.h"

extern "C" void BShkbAnimationGraph_SetGraphVariableInt_a4350(hkpTriggerVolume* self);  // 140ba4350: triggerBodyLeftWorld
extern "C" void hkpEntity_removeEntityListener(hkpEntity* self, hkpEntityListener* listener);  // 140b4aca0: removeEntityListener
extern "C" void hkpEntity_RemoveContactListener(hkpEntity* self, hkpContactListener* listener);  // 140b4af40: removeContactListener

extern "C" void sub_140ba4260(hkpEntityListener* self, hkpEntity* entity) {
    auto* volume = &static_cast<hkpTriggerVolume&>(*self);
    if (volume->triggerBody->world) BShkbAnimationGraph_SetGraphVariableInt_a4350(volume);
    hkpEntity_removeEntityListener(entity, volume);
    hkpEntity_RemoveContactListener(entity, volume);
    volume->triggerBody = nullptr;
    hkReferencedObject_RemoveReference(volume);
}
