// name: hkpTriSampledHeightFieldBvTreeShape::calcSizeForSpu  // src: HAVOK_SDK (vtable slot 0x6 of hkpTriSampledHeightFieldBvTreeShape, declared by hkpShape: std::int32_t calcSizeForSpu(hkpShape__CalcSizeForSpuInput* input, std::int32_t spuBufferSizeLeft))
// sub_140b4a1e0: forwards to vtable slot 0x30 of this->+0x30 with max 0x100; stores result at +0x38 if <= 0x100, returns 0x50 or -1
#include "types/hkpTriSampledHeightFieldBvTreeShape.h"
#include "types/hkpShape.h"
struct hkpShapeSpuInput;  // src: HAVOK_SDK (name, hkpShape::calcSizeForSpu input; layout not recovered)
extern "C" int sub_140b4a1e0(hkpTriSampledHeightFieldBvTreeShape* self /* src: GUESS (high) */, hkpShapeSpuInput* spuIn /* src: GUESS (high) */) {
    hkpShape* child = self->childContainer.childShape;
    unsigned v = child->calcSizeForSpu(spuIn, 0x100);
    if (v > 0x100)
        return -1;
    self->childSize = v;
    return 0x50;
}
