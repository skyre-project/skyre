// name: hkpSuspendInactiveAgentsUtil::worldDeletedCallback  // src: HAVOK_SDK (slot of the vtable at +24 of hkpSuspendInactiveAgentsUtil; the class has there hkpSuspendInactiveAgentsUtil::worldDeletedCallback there (same slot count); `this` is the subobject at that offset)
// sub_1410a5cd0: forwards a2 + (a1-0x18 ? a1 : 0) to sub_140b59560, clears [a1+8], tail-calls sub_140aa2770(a1-0x18)
#include "types/hkpSuspendInactiveAgentsUtil.h"

struct RefObj;
extern "C" void hkpWorld_removeWorldDeletionListener(void* a, void* b);  // 140b59560
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

struct Opaque_1410a5cd0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_1410a5cd0(hkpSuspendInactiveAgentsUtil* listener /* src: GUESS (medium) */, Opaque_1410a5cd0_a2* world) {
    char* self = (char*)listener - 0x18;
    void* v = (self != 0) ? (void*)listener : (void*)0;
    hkpWorld_removeWorldDeletionListener(world, v);
    *(unsigned long long*)&listener->memSizeAndFlags = 0;
    hkReferencedObject_RemoveReference((RefObj*)self);
}
