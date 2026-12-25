// name: hkpWorld::addWorldPostIntegrateListener  // src: HAVOK_SDK (between matched neighbours of the same object 0.706, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::addWorldPostIntegrateListener(hkpWorldPostIntegrateListener *))
// sub_140b59680 -- hk array push_back at +0x278, addref, set owner (+0x10) and call virtual init (+0x18)
#include "types/hkReferencedObject.h"
#include "types/hkpWorld.h"
#include "types/hkpCollisionCallbackUtil.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
extern "C" void hkArrayUtil_reserveMore(void* tag, void* arr, int elem);  // 140aa3780
extern "C" char vtbl_1420bce08[];
extern "C" void sub_140b59680(hkpWorld* s, hkpCollisionCallbackUtil* o) {
    if ((unsigned int)s->worldExtensions.size == ((unsigned int)s->worldExtensions.capacityAndFlags & 0x3fffffff)) hkArrayUtil_reserveMore(vtbl_1420bce08, &s->worldExtensions, 8);
    ((long long**)s->worldExtensions.data)[(long long)s->worldExtensions.size] = (long long*)o;
    s->worldExtensions.size += 1;
    o->AddReference();
    o->world = s;
    o->performAttachments(s);
}
