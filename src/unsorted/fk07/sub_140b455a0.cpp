// name: hkpConvexListShape::getNextKey  // src: HAVOK_SDK (slot 0x3 of hkpShapeContainer: std::uint32_t getNextKey(std::uint32_t oldKey); class hkpConvexListShape by the exe's RTTI, vtbl_1419ea2e8+0x18)
// Returns idx + 1 if within the count at [a1 + 0x48], otherwise -1.
#include "types/hkpConvexListShape.h"
#include "second_base.h"

extern "C" int sub_140b455a0(void* basePart /* src: LE_MAP */, int oldKey) {
    const WholeObject<hkpConvexListShape, 0x28> self(basePart);  // called through the hkpShapeContainer part at 28
    int next = oldKey + 1;
    return next < self->childShapes.size ? next : -1;
}
