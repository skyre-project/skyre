// name: hkpGroupFilter::isCollisionEnabled  // src: HAVOK_SDK (the test of two filter infos)
// sub_140b3c490: whether two collision filter infos may collide. Parts of one system (the same system group) only collide
// when neither has the other's sub system id as the one it ignores; anything else goes by the layer table.
#include "types/hkpGroupFilter.h"

namespace {
// a filter info: layer in bits 0-4, sub system id in bits 5-9, the sub system it ignores in bits 10-14, system group in bits 16-31
__forceinline unsigned int LayerOf(unsigned int info) { return info & 0x1F; }
__forceinline unsigned int SystemGroupOf(unsigned int info) { return info & 0xFFFF0000; }
// the sub system id of one info against the one the other ignores, both in bits 5-9
__forceinline bool Ignores(unsigned int info, unsigned int other) { return ((other ^ (info >> 5)) & 0x3E0) == 0; }
}

extern "C" bool* sub_140b3c490(const hkpGroupFilter* self /* src: GUESS (high) */, bool* result /* src: GUESS (high) */, unsigned int infoA /* src: HAVOK_SDK */,
                               unsigned int infoB /* src: HAVOK_SDK */) {
    if (SystemGroupOf(infoA ^ infoB) != 0 || SystemGroupOf(infoA) == 0) {
        *result = (self->collisionLookupTable[LayerOf(infoA)] >> LayerOf(infoB) & 1) != 0;
        return result;
    }
    *result = !Ignores(infoB, infoA) && !Ignores(infoA, infoB);
    return result;
}
