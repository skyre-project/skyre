// name: hkpSimpleShapePhantom::hkpSimpleShapePhantom_140b62260  // src: EXE (constructor, RTTI: sets the vtable of hkpSimpleShapePhantom)
// sub_140b62260 -- hkpSimpleShapePhantom ctor: base ctor, vtable, empty hkArray at +0x1a0, flag byte +0x1b0, field +0x4c = arg.
#include "types/hkpSimpleShapePhantom.h"
#include "types/hkpShape.h"

extern "C" void hkpShapePhantom_ctor(void*, void*, void*, int);  // 140b65d80
extern "C" char vtbl_1419f4778[];
struct Opaque_140b62260_b;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140b62260(hkpSimpleShapePhantom* self, hkpShape* a, Opaque_140b62260_b* b, int c) {
    hkpShapePhantom_ctor(self, a, b, c);
    *(void**)self = vtbl_1419f4778;
    ((void**)self)[0x34] = 0;
    self->collisionDetails.size = 0;
    self->collisionDetails.capacityAndFlags = 0x80000000;
    self->orderDirty = 0;
    self->collidable.broadPhaseHandle.collisionFilterInfo = c;
    return self;
}
