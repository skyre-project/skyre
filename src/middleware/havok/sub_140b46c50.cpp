// name: hkpTransformShape::calcSizeForSpu  // src: HAVOK_SDK (vtable slot 0x6 of hkpTransformShape, declared by hkpShape: std::int32_t calcSizeForSpu(hkpShape__CalcSizeForSpuInput* input, std::int32_t spuBufferSizeLeft))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b46c50: vcall-dispatch index probe; clamps result, stores slot index at +0x30, returns 0x90 offset or -1
#include "types/hkpShape.h"
#include "types/hkpTransformShape.h"

namespace {
// Struct_140b46c50_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b46c50_a1 {
    unsigned char _pad_0[0x90];
    unsigned char inlineChildShape[0x8];  // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b46c50_a1) == 0x98, "Struct_140b46c50_a1 layout");
}
extern "C" long long sub_140b46c50(hkpTransformShape* self, long long input, int spuBufferSizeLeft) {
    unsigned remainingSize = spuBufferSizeLeft - 0x90;
    hkpShape* obj = self->childShape.childShape;
    int childShapeSize = obj->calcSizeForSpu((void*)input, remainingSize);
    if (childShapeSize < 0 || (unsigned)childShapeSize > remainingSize)
        return 0xFFFFFFFFLL;
    if ((char*)self->childShape.childShape == (char*)((Struct_140b46c50_a1*)self)->inlineChildShape) {
        self->childShapeSize = 0;
        return (long long)(unsigned)childShapeSize + 0x90;
    } else {
        self->childShapeSize = childShapeSize;
        return 0x90;
    }
}
