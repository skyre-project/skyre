// name: hkp3AxisSweep::updateNodesAfterDelete  // src: GUESS (confidence: medium) (moves the end point indices of all nodes by a given number where they lie behind those of a node)
// Offsets 16-bit broadphase handle bounds by a signed delta across an array of 24-byte elements.
#include <stdint.h>

namespace {
// Struct_140c11540_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140c11540_p {
    unsigned short unk00;               // 00
    unsigned short unk02;               // 02
    unsigned short unk04;               // 04
    unsigned short unk06;               // 06
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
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
        uint32_t w4 = p->unk08;
        p->unk08 = w4 + (shiftDelta & ((uint32_t)(limitA - w4) >> 31));

        uint32_t w0 = p->unk00;
        p->unk00 = w0 + (shiftDelta & ((uint32_t)(limitB - w0) >> 31));

        uint32_t w5 = p->unk0A;
        p->unk0A = w5 + (shiftDelta & ((uint32_t)(limitA - w5) >> 31));

        uint32_t w2 = p->unk04;
        p->unk04 = w2 + (shiftDelta & ((uint32_t)(limitB - w2) >> 31));

        uint32_t w1 = p->unk02;
        p->unk02 = w1 + (shiftDelta & ((uint32_t)(limitC - w1) >> 31));

        uint32_t w3 = p->unk06;
        p->unk06 = w3 + (shiftDelta & ((uint32_t)(limitC - w3) >> 31));
    }
}
