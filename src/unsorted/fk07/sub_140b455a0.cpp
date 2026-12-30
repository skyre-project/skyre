// name: hkpConvexListShape::getNextKey  // src: HAVOK_SDK (slot 0x3 of hkpShapeContainer: std::uint32_t getNextKey(std::uint32_t oldKey); class hkpConvexListShape by the exe's RTTI, vtbl_1419ea2e8+0x18)
// Returns idx + 1 if within the count at [a1 + 0x48], otherwise -1.
#include "types/hkpConvexListShape.h"

namespace {
// Struct_140b455a0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b455a0_a1 {
    unsigned char _pad_0[0x48];
    int childCount;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b455a0_a1) == 0x4C, "Struct_140b455a0_a1 layout");
}
extern "C" int sub_140b455a0(hkpConvexListShape* self /* src: LE_MAP */, int oldKey) {
    int next = oldKey + 1;
    return next < ((Struct_140b455a0_a1*)self)->childCount ? next : -1;
}
