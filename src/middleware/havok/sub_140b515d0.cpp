// name: hkpCachingShapePhantom::hkpCachingShapePhantom  // src: LE_MAP (??0hkpCachingShapePhantom@@QAE@VhkFinishLoadedObjectFlag@@@Z, grow rv6 G1)
#include "types/hkpCachingShapePhantom.h"
#include "global_names.h"
extern "C" void hkpWorldObject_ctor_5dc00(void* self, unsigned long long);  // 140b5dc00
extern "C" char DAT_1419f4688[];

// hkpCachingShapePhantom ctor: base init, field zeroing, vtable store; returns this
extern "C" void* sub_140b515d0(hkpCachingShapePhantom* self, unsigned long long flag) {
    hkpCachingShapePhantom* p = self;
    hkpWorldObject_ctor_5dc00(self, flag);
    p->overlapListeners.capacityAndFlags = 0x80000000;
    p->overlapListeners.data = 0;
    p->overlapListeners.size = 0;
    p->phantomListeners.data = 0;
    p->phantomListeners.size = 0;
    p->phantomListeners.capacityAndFlags = 0x80000000;
    *(void**)p = hkpCachingShapePhantom_vftable;
    p->collisionDetails.data = 0;
    p->collisionDetails.size = 0;
    p->collisionDetails.capacityAndFlags = 0x80000000;
    return self;
}
