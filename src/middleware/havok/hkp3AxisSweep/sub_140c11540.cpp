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

extern "C" void sub_140c11540(void* a1, uint8_t* a2, int a3, int16_t a4, const uint16_t* a5) {
    (void)a1;
    uint16_t v6 = a5[0] - 1;
    uint16_t v7 = a5[2] - 1;
    uint16_t v9 = a5[4] - 1;

    uint8_t* end = a2 + 24LL * a3;
    for (Struct_140c11540_p* p = (Struct_140c11540_p*)a2; (uint8_t*)p < end; ++p) {
        uint32_t w4 = p->unk08;
        p->unk08 = w4 + (a4 & ((uint32_t)(v6 - w4) >> 31));

        uint32_t w0 = p->unk00;
        p->unk00 = w0 + (a4 & ((uint32_t)(v7 - w0) >> 31));

        uint32_t w5 = p->unk0A;
        p->unk0A = w5 + (a4 & ((uint32_t)(v6 - w5) >> 31));

        uint32_t w2 = p->unk04;
        p->unk04 = w2 + (a4 & ((uint32_t)(v7 - w2) >> 31));

        uint32_t w1 = p->unk02;
        p->unk02 = w1 + (a4 & ((uint32_t)(v9 - w1) >> 31));

        uint32_t w3 = p->unk06;
        p->unk06 = w3 + (a4 & ((uint32_t)(v9 - w3) >> 31));
    }
}
