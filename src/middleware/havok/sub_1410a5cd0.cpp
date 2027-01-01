// name: hkpSuspendInactiveAgentsUtil::worldDeletedCallback  // src: HAVOK_SDK (slot of the vtable at +24 of hkpSuspendInactiveAgentsUtil; the class has there hkpSuspendInactiveAgentsUtil::worldDeletedCallback there (same slot count); `this` is the subobject at that offset)
// sub_1410a5cd0: forwards a2 + (a1-0x18 ? a1 : 0) to sub_140b59560, clears [a1+8], tail-calls sub_140aa2770(a1-0x18)
#include "types/hkpSuspendInactiveAgentsUtil.h"
#include "second_base.h"

struct RefObj;
extern "C" void hkpWorld_removeWorldDeletionListener(void* a, void* b);  // 140b59560
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

struct Opaque_1410a5cd0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_1410a5cd0(void* basePart /* src: GUESS (medium) */, Opaque_1410a5cd0_a2* world) {
    const WholeObject<hkpSuspendInactiveAgentsUtil, 0x18> self(basePart);  // called through the hkpWorldDeletionListener part at 18
    void* v = ((char*)self != 0) ? (void*)basePart : (void*)0;
    hkpWorld_removeWorldDeletionListener(world, v);
    self->world = 0;
    hkReferencedObject_RemoveReference((RefObj*)self);
}
