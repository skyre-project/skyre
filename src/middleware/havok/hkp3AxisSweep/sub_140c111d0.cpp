// name: hkp3AxisSweep::updateNodesAfterInsert  // src: GUESS (confidence: medium) (corrects the end point indices of all nodes after one node was put in)
// Increments 16-bit broadphase handle bounds across an array of 24-byte elements.
#include <stdint.h>

namespace {
// Struct_140c111d0_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140c111d0_p {
    unsigned short minY;               // 00  src: GUESS (low)
    unsigned short minZ;               // 02  src: GUESS (low)
    unsigned short maxY;               // 04  src: GUESS (low)
    unsigned short maxZ;               // 06  src: GUESS (low)
    unsigned short minX;               // 08  src: GUESS (low)
    unsigned short maxX;               // 0A  src: GUESS (low)
    unsigned char _pad_C[0xC];
};
static_assert(sizeof(Struct_140c111d0_p) == 0x18, "Struct_140c111d0_p layout");
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140c111d0(void* a1, uint8_t* endPoints /* src: GUESS (low) */, int count /* src: GUESS (low) */, const uint16_t* newBounds /* src: GUESS (low) */) {
    (void)a1;
    uint16_t upperA = newBounds[4] - 1;
    uint16_t lowerA = newBounds[0] - 1;
    uint16_t lowerB = newBounds[1] - 1;
    uint16_t upperB = newBounds[5] - 2;
    uint16_t upperC = newBounds[2] - 2;
    uint16_t lowerC = newBounds[3] - 2;

    uint8_t* end = endPoints + 24LL * count;
    for (Struct_140c111d0_p* p = (Struct_140c111d0_p*)endPoints; (uint8_t*)p < end; ++p) {
        uint32_t w4 = p->minX;
        p->minX = w4 + ((uint32_t)(upperA - w4) >> 31) + ((uint32_t)(upperB - w4) >> 31);

        uint32_t w0 = p->minY;
        p->minY = w0 + ((uint32_t)(lowerA - w0) >> 31) + ((uint32_t)(upperC - w0) >> 31);

        uint32_t w5 = p->maxX;
        p->maxX = w5 + ((uint32_t)(upperA - w5) >> 31) + ((uint32_t)(upperB - w5) >> 31);

        uint32_t w2 = p->maxY;
        p->maxY = w2 + ((uint32_t)(lowerA - w2) >> 31) + ((uint32_t)(upperC - w2) >> 31);

        uint32_t w1 = p->minZ;
        p->minZ = w1 + ((uint32_t)(lowerB - w1) >> 31) + ((uint32_t)(lowerC - w1) >> 31);

        uint32_t w3 = p->maxZ;
        p->maxZ = w3 + ((uint32_t)(lowerB - w3) >> 31) + ((uint32_t)(lowerC - w3) >> 31);
    }
}
