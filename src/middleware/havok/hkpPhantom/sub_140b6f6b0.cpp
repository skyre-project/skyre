// name: hkpPhantom::addPhantomOverlapListener  // src: HAVOK_SDK (between matched neighbours of the same object 0.929, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpPhantom::addPhantomOverlapListener(hkpPhantomOverlapListener *))
// sub_140b6f6b0 -- hk array push_back (8-byte) at +0xd0
#include "types/hkpAabbPhantom.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/hkpPhantomOverlapListener.h"
extern "C" void hkArrayUtil_reserveMore(void* tag, void* arr, int elem);  // 140aa3780
extern "C" char vtbl_1420bce08[];
extern "C" void sub_140b6f6b0(hkpAabbPhantom* s, hkpPhantomOverlapListener* v) {
    if ((unsigned int)s->overlapListeners.size == ((unsigned int)s->overlapListeners.capacityAndFlags & 0x3fffffff)) hkArrayUtil_reserveMore(vtbl_1420bce08, &s->overlapListeners, 8);
    ((hkpPhantomOverlapListener**)s->overlapListeners.data)[(long long)s->overlapListeners.size] = v;
    s->overlapListeners.size += 1;
}
