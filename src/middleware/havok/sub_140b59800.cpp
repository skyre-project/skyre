// name: hkpWorld::setCollisionFilter  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 2 matched callees agree; declared void hkpWorld::setCollisionFilter(hkpCollisionFilter *,hkBool,hkpUpdateCollisionFilterOnWorldMode,hkpUpdateCollectionFilterMode))
// sub_140b59800 -- install a (new or given) hk object at +0xd0, link into +0xc8, virtual init, optional follow-up
#include "types/hkpCollisionFilter.h"
#include "types/ahkpWorld.h"
#include "types/hkpNullCollisionFilter.h"
#include "types/hkpWorld.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/hkpProcessCollisionInput.h"
extern "C" hkpNullCollisionFilter* hkpNullCollisionFilter_ctor(hkpNullCollisionFilter* p);  // 140b5c690
extern "C" void hkReferencedObject_AddReference(void* p);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(void* p);  // 140aa2770
extern "C" void hkpWorld_updateCollisionFilterOnWorld(hkpWorld* self, unsigned a, unsigned b);  // 140b57a30
extern "C" void sub_140b59800(ahkpWorld* s, char* o, char f, unsigned a, unsigned b) {
    hkpWorld* const self_ = s;
    if (o == 0) {
        hkpNullCollisionFilter* m = (hkpNullCollisionFilter*)HkA(0x48);
        m->memSizeAndFlags = 0x48;
        o = (char*)hkpNullCollisionFilter_ctor(m);
    } else {
        hkReferencedObject_AddReference(o);
    }
    hkReferencedObject_RemoveReference(self_->collisionFilter);
    *(char**)&self_->collisionFilter = o;
    *(char**)&self_->collisionInput->filter = o;
    void** d = (void**)self_->collisionFilter;
    ((void (*)(hkpCollisionFilter*, void*))(*(const hkpCollisionFilter_vtbl**)d)->init)((hkpCollisionFilter*)d, s);
    if (f != 0) hkpWorld_updateCollisionFilterOnWorld(self_, a, b);
}
