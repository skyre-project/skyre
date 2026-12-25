// name: hkpTriSampledHeightFieldBvTreeShape::calcSizeForSpu  // src: HAVOK_SDK (vtable slot 0x6 of hkpTriSampledHeightFieldBvTreeShape, declared by hkpShape: std::int32_t calcSizeForSpu(hkpShape__CalcSizeForSpuInput* input, std::int32_t spuBufferSizeLeft))
// sub_140b4a1e0: forwards to vtable slot 0x30 of this->+0x30 with max 0x100; stores result at +0x38 if <= 0x100, returns 0x50 or -1
#include "types/hkpTriSampledHeightFieldBvTreeShape.h"
#include "types/hkpShape.h"
struct hkpShapeSpuInput;  // src: HAVOK_SDK (name, hkpShape::calcSizeForSpu input; layout not recovered)
extern "C" int sub_140b4a1e0(hkpTriSampledHeightFieldBvTreeShape* a1, hkpShapeSpuInput* a2) {
    hkpShape* child = a1->childContainer.childShape;
    unsigned v = child->calcSizeForSpu(a2, 0x100);
    if (v > 0x100)
        return -1;
    a1->childSize = v;
    return 0x50;
}
