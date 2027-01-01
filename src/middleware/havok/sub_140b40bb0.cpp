// name: hkpListShape::getFirstKey  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkpShapeContainer; Havok's name for it; CommonLib: GetFirstKey)
// sub_140b40bb0: index of the first clear bit in the 256-bit mask at +0x50, scanning [0, count at +0x18); -1 if none.
#include "types/hkpListShape.h"
#include "array_element.h"
#include "second_base.h"
extern "C" unsigned long long sub_140b40bb0(void* basePart /* src: GUESS (high) */) {
    const WholeObject<hkpListShape, 0x20> self(basePart);  // called through the hkpShapeContainer part at 20
    int count = self->childInfo.size;
    unsigned int i = 0;
    if (count <= 0) return 0xFFFFFFFFull;
    while (i < 0x100 && ((*ARRAY_ELEMENT(unsigned int, (self->enabledChildren), (i >> 5)) & (1u << (i & 0x1F))) == 0)) {
        i++;
        if ((int)i >= count) return 0xFFFFFFFFull;
    }
    return i;
}
