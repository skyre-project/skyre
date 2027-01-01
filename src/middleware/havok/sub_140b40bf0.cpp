// name: hkpListShape::getNextKey  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x3 of hkpShapeContainer; Havok's name for it; CommonLib: GetNextKey)
// sub_140b40bf0: next clear bit after index a2 in the 256-bit mask at +0x50 (limit = count at +0x18); -1 if none.
#include "types/hkpListShape.h"
#include "array_element.h"
#include "second_base.h"
extern "C" unsigned long long sub_140b40bf0(void* basePart, long long key /* src: GUESS (medium) */) {
    const WholeObject<hkpListShape, 0x20> self(basePart);  // called through the hkpShapeContainer part at 20
    unsigned int i = (unsigned int)(key + 1);
    for (; (int)i < self->childInfo.size; i++) {
        if (i >= 0x100 || (*ARRAY_ELEMENT(unsigned int, (self->enabledChildren), (i >> 5)) & (1u << (i & 0x1F))) != 0)
            return i;
    }
    return 0xFFFFFFFFull;
}
