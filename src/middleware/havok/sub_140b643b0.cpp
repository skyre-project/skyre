// name: hkpConstraintInstance::setFixedRigidBodyPointersToZero  // src: HAVOK_SDK (between matched neighbours of the same object 0.957, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpConstraintInstance::setFixedRigidBodyPointersToZero(hkpWorld *))
// sub_140b643b0 -- for the 2 refcounted slots at +0x28: release & clear any equal to o->+0x38
#include "types/hkpConstraintInstance.h"
#include "types/hkpWorld.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
extern "C" void hkReferencedObject_RemoveReference(void* p);  // 140aa2770
extern "C" void sub_140b643b0(hkpConstraintInstance* s, hkpWorld* o) {
    hkpEntity** p = &s->entities[0];
    size_t n = 2;
    do {
        if (*p == (hkpEntity*)o->fixedRigidBody) {
            hkReferencedObject_RemoveReference(*p);
            *p = 0;
        }
        p++;
        n--;
    } while (n != 0);
}
