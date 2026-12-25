// name: hkpCollisionDispatcher::initContactMgrFactories  // src: GUESS (confidence: medium) (stores the null contact manager factory for all response types of an index, counted)
// sub_140b35290 -- set 8 hk refcounted slots in two strided tables to the same object
#include "types/hkpNullContactMgrFactory.h"
#include "types/hkpCollisionDispatcher.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"

namespace {
// Struct_140b35290_contactMgrFactory_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b35290_contactMgrFactory_el {
    unsigned char unk00[0x40];  // 00
};
}
extern "C" void hkReferencedObject_RemoveReference(void* p);  // 140aa2770
extern "C" void sub_140b35290(hkpCollisionDispatcher* self, hkpNullContactMgrFactory* p, int idx) {
    void** b = (void**)&((Struct_140b35290_contactMgrFactory_el*)(&self->contactMgrFactory[0]))[(long long)idx];
    long long n = 8;
    void** a = &((void**)(&self->contactMgrFactory[0]))[(long long)idx];
    do {
        p->AddReference();
        hkReferencedObject_RemoveReference(*a);
        *a = p;
        p->AddReference();
        hkReferencedObject_RemoveReference(*b);
        *b = p;
        a += 8;
        b += 1;
        n--;
    } while (n != 0);
}
