// name: GFxConstShapeCharacterDef::IsEqualGeometry  // src: SCALEFORM_SDK (matching code (stage gap, score 0.909))
// locals: src: GUESS (confidence: medium) (named from their use)
// Vtable slot +0x80 on arg2 yields an object; tail-forwards this+0x20 and that result to sub_140e21b80.
#include <windows.h>

namespace {
// Struct_140e29050_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e29050_a1 {
    unsigned char _pad_0[0x20];
    unsigned char shape[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e29050_a1) == 0x28, "Struct_140e29050_a1 layout");
}
extern "C" char GFxShapeBase_IsEqualGeometryImpl_GFxSwfPathData(void* a, void* b);  // 140e21b80

extern "C" char sub_140e29050(Struct_140e29050_a1* self, void* cmpWith) {
    void* otherShape = (*(void* (**)(void*))(*(char**)cmpWith + 0x80))(cmpWith);
    return GFxShapeBase_IsEqualGeometryImpl_GFxSwfPathData(&self->shape, otherShape);
}
