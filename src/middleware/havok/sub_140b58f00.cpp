// name: hkpWorld::addPhantomListener  // src: HAVOK_SDK (declared in hkpWorld.h; adds to the array at +0x1C8)
// sub_140b58f00 -- hk array push_back (8-byte) at +0x1c8
#include "types/hkpWorld.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
extern "C" void hkArrayUtil_reserveMore(void* tag, void* arr, int elem);  // 140aa3780
extern "C" char vtbl_1420bce08[];
extern "C" void sub_140b58f00(hkpWorld* self, long long v) {
    if ((unsigned)self->phantomListeners.size == ((unsigned)self->phantomListeners.capacityAndFlags & 0x3fffffff)) hkArrayUtil_reserveMore(vtbl_1420bce08, &self->phantomListeners, 8);
    ((long long*)self->phantomListeners.data)[(long long)self->phantomListeners.size] = v;
    self->phantomListeners.size += 1;
}
