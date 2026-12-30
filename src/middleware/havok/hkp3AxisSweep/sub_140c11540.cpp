// name: hkp3AxisSweep::updateNodesAfterDelete  // src: GUESS (confidence: medium) (moves the end point indices of all nodes by a given number where they lie behind those of a node)
// Offsets 16-bit broadphase handle bounds by a signed delta across an array of 24-byte elements.
#include <stdint.h>

namespace {
// Struct_140c11540_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140c11540_p {
    unsigned short minY;               // 00  src: GUESS (low)
    unsigned short minZ;               // 02  src: GUESS (low)
    unsigned short maxY;               // 04  src: GUESS (low)
    unsigned short maxZ;               // 06  src: GUESS (low)
    unsigned short minX;               // 08  src: GUESS (low)
    unsigned short maxX;               // 0A  src: GUESS (low)
    unsigned char _pad_C[0xC];
};
static_assert(sizeof(Struct_140c11540_p) == 0x18, "Struct_140c11540_p layout");
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140c11540(void* a1, uint8_t* endPoints /* src: GUESS (low) */, int count /* src: GUESS (low) */, int16_t shiftDelta /* src: GUESS (low) */, const uint16_t* bounds /* src: GUESS (low) */) {
    (void)a1;
    uint16_t limitA = bounds[0] - 1;
    uint16_t limitB = bounds[2] - 1;
    uint16_t limitC = bounds[4] - 1;

    uint8_t* end = endPoints + 24LL * count;
    for (Struct_140c11540_p* p = (Struct_140c11540_p*)endPoints; (uint8_t*)p < end; ++p) {
        uint32_t w4 = p->minX;
        p->minX = w4 + (shiftDelta & ((uint32_t)(limitA - w4) >> 31));

        uint32_t w0 = p->minY;
        p->minY = w0 + (shiftDelta & ((uint32_t)(limitB - w0) >> 31));

        uint32_t w5 = p->maxX;
        p->maxX = w5 + (shiftDelta & ((uint32_t)(limitA - w5) >> 31));

        uint32_t w2 = p->maxY;
        p->maxY = w2 + (shiftDelta & ((uint32_t)(limitB - w2) >> 31));

        uint32_t w1 = p->minZ;
        p->minZ = w1 + (shiftDelta & ((uint32_t)(limitC - w1) >> 31));

        uint32_t w3 = p->maxZ;
        p->maxZ = w3 + (shiftDelta & ((uint32_t)(limitC - w3) >> 31));
    }
}
