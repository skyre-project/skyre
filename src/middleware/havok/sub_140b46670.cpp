// name: hkpTransformShape::hkpTransformShape  // src: HAVOK_SDK (called from a matched function 0.760, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpTransformShape::hkpTransformShape(hkpShape const *,hkTransform const &))
// Constructs hkpSingleShapeContainer-style shape wrapper: sets vtables/fields, calls sub_140aa26b0(child), sub_140b466e0(this, arg); returns this.
#include "types/hkpShape.h"
#include "types/hkpTransformShape.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419ea508[];
extern "C" char DAT_1419e6bb8[];

extern "C" void hkpTransformShape_setTransform(hkpTransformShape* self, void* arg);  // 140b466e0

struct Opaque_140b46670_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char* sub_140b46670(hkpTransformShape* self, hkpShape* shape, Opaque_140b46670_a3* transform /* src: GUESS (medium) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkpTransformShape_vftable;
    *(void**)&self->userData = 0;
    self->type = 0xf;
    *(void**)&self->childShape = hkpSingleShapeContainer_vftable;
    self->childShape.childShape = shape;
    shape->AddReference();
    hkpTransformShape_setTransform(self, transform);
    return (char*)self;
}
