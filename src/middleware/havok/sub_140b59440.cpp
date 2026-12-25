// name: hkpWorld::addContactListener  // src: HAVOK_SDK (declared in hkpWorld.h; adds to the array at +0x258)
// sub_140b59440 -- hk array push_back (8-byte) at +0x258
#include "types/FOCollisionListener.h"
#include "types/hkpWorld.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
extern "C" void hkArrayUtil_reserveMore(void* tag, void* arr, int elem);  // 140aa3780
extern "C" char vtbl_1420bce08[];
extern "C" void sub_140b59440(hkpWorld* self, FOCollisionListener* v) {
    if ((unsigned)self->contactListeners.size == ((unsigned)self->contactListeners.capacityAndFlags & 0x3fffffff)) hkArrayUtil_reserveMore(vtbl_1420bce08, &self->contactListeners, 8);
    ((long long*)self->contactListeners.data)[(long long)self->contactListeners.size] = (long long)v;
    self->contactListeners.size += 1;
}
