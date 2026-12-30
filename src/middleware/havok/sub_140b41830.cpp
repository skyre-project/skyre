// name: hkpMoppBvTreeShape::calcSizeForSpu  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x6 of hkpShape; Havok's name for it; CommonLib: CalcSizeForSpu)
// Checks a flag on the owner, calls a virtual on the child at +0x58 with max 0x100, stores the result at +0x60 and returns 0x70 on success or -1 on failure.
#include "types/hkpShape.h"
#include "types/hkpMoppBvTreeShape.h"
#include "types/hkpMoppCode.h"
extern "C" int sub_140b41830(hkpMoppBvTreeShape* shape /* src: GUESS (medium) */, void* spuBuf /* src: GUESS (medium) */) {
    hkpMoppBvTreeShape* self = (hkpMoppBvTreeShape*)shape;
    if (*(unsigned char*)&self->code->buildType) return -1;
    hkpShape* obj = (hkpShape*)self->child.childShape;
    int v = (int)obj->calcSizeForSpu(spuBuf, 0x100);
    if (v < 0 || v > 0x100) return -1;
    self->childSize = v;
    return 0x70;
}
