// name: hkp3AxisSweep::updateNodesAfterDelete  // src: HAVOK_SDK (similar code, object vote 0.883; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkp3AxisSweep::updateNodesAfterDelete(hkp3AxisSweep::hkpBpNode *,int,hkp3AxisSweep::hkpBpNode &))
// Decrements 16-bit broadphase handle bounds across an array of 24-byte elements.
#include <stdint.h>

namespace {
// Struct_140c11390_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140c11390_p {
    unsigned short minY;               // 00  src: GUESS (low)
    unsigned short minZ;               // 02  src: GUESS (low)
    unsigned short maxY;               // 04  src: GUESS (low)
    unsigned short maxZ;               // 06  src: GUESS (low)
    unsigned short minX;               // 08  src: GUESS (low)
    unsigned short maxX;               // 0A  src: GUESS (low)
    unsigned char _pad_C[0xC];
};
static_assert(sizeof(Struct_140c11390_p) == 0x18, "Struct_140c11390_p layout");
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140c11390(void* a1, uint8_t* endPoints /* src: GUESS (low) */, int count /* src: GUESS (low) */, const uint16_t* removedBounds /* src: GUESS (low) */) {
    (void)a1;
    uint16_t highA = removedBounds[4];
    uint16_t lowA = removedBounds[0];
    uint16_t lowB = removedBounds[1];
    uint16_t highB = removedBounds[5];
    uint16_t lowC = removedBounds[2];
    uint16_t highC = removedBounds[3];

    uint8_t* end = endPoints + 24LL * count;
    for (Struct_140c11390_p* p = (Struct_140c11390_p*)endPoints; (uint8_t*)p != end; ++p) {
        uint32_t w4 = p->minX;
        p->minX = w4 - ((uint32_t)(highA - w4) >> 31) - ((uint32_t)(highB - w4) >> 31);

        uint32_t w5 = p->maxX;
        p->maxX = w5 - ((uint32_t)(highA - w5) >> 31) - ((uint32_t)(highB - w5) >> 31);

        uint32_t w0 = p->minY;
        p->minY = w0 - ((uint32_t)(lowA - w0) >> 31) - ((uint32_t)(lowC - w0) >> 31);

        uint32_t w2 = p->maxY;
        p->maxY = w2 - ((uint32_t)(lowA - w2) >> 31) - ((uint32_t)(lowC - w2) >> 31);

        uint32_t w1 = p->minZ;
        p->minZ = w1 - ((uint32_t)(lowB - w1) >> 31) - ((uint32_t)(highC - w1) >> 31);

        uint32_t w3 = p->maxZ;
        p->maxZ = w3 - ((uint32_t)(lowB - w3) >> 31) - ((uint32_t)(highC - w3) >> 31);
    }
}
