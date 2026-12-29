// name: hkpSimpleShapePhantom::hkpSimpleShapePhantom  // src: LE_MAP (??0hkpSimpleShapePhantom@@QAE@VhkFinishLoadedObjectFlag@@@Z, grow rv6 G1)
// Constructs hkpSimpleShapePhantom-style object: base ctor, vtable, field init; returns this.
#include "types/hkpSimpleShapePhantom.h"
#include "global_names.h"
extern "C" void hkpWorldObject_ctor_5dc00(void*, unsigned long long);  // 140b5dc00
extern "C" char DAT_1419f4778[];

extern "C" void* sub_140b51640(void* self, unsigned long long flag) {
    hkpWorldObject_ctor_5dc00(self, flag);
    hkpSimpleShapePhantom* p = (hkpSimpleShapePhantom*)self;
    p->overlapListeners.capacityAndFlags = 0x80000000;
    p->overlapListeners.data = 0;
    p->overlapListeners.size = 0;
    p->phantomListeners.data = 0;
    p->phantomListeners.size = 0;
    p->phantomListeners.capacityAndFlags = 0x80000000;
    *(void**)p = hkpSimpleShapePhantom_vftable;
    p->collisionDetails.data = 0;
    p->collisionDetails.size = 0;
    p->collisionDetails.capacityAndFlags = 0x80000000;
    return self;
}
