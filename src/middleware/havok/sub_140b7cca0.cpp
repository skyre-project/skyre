// name: hkpBroadPhaseBorder::worldDeletedCallback  // src: HAVOK_SDK (slot of the vtable at +16 of hkpBroadPhaseBorder; the class has there hkpBroadPhaseBorder::worldDeletedCallback there (same slot count); `this` is the subobject at that offset)
// The world goes away: the border stops listening to it and loses the reference the world held.
#include "types/hkpBroadPhaseBorder.h"

extern "C" void sub_140b59560(hkpWorld* world, hkpWorldDeletionListener* listener);  // hkpWorld::removeWorldDeletionListener
extern "C" void hkpWorld_removeWorldPostSimulationListener(hkpWorld* world, hkpWorldPostSimulationListener* listener);  // 140b591a0: hkpWorld::removeWorldPostSimulationListener
extern "C" void hkReferencedObject_RemoveReference(void* object);  // 140aa2770: hkReferencedObject::RemoveReference

extern "C" void sub_140b7cca0(hkpWorldDeletionListener* self) {
    hkpBroadPhaseBorder* border = &static_cast<hkpBroadPhaseBorder&>(*self);
    sub_140b59560(border->world, border);
    hkpWorld_removeWorldPostSimulationListener(border->world, border);
    hkReferencedObject_RemoveReference(border);
}
