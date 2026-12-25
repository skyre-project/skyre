// name: hkp3AxisSweep::updateNodesAfterInsert  // src: GUESS (confidence: medium) (corrects the end point indices of all nodes after one node was put in)
// Increments 16-bit broadphase handle bounds across an array of 24-byte elements.
#include <stdint.h>

namespace {
// Struct_140c111d0_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140c111d0_p {
    unsigned short unk00;               // 00
    unsigned short unk02;               // 02
    unsigned short unk04;               // 04
    unsigned short unk06;               // 06
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
    unsigned char _pad_C[0xC];
};
static_assert(sizeof(Struct_140c111d0_p) == 0x18, "Struct_140c111d0_p layout");
}

extern "C" void sub_140c111d0(void* a1, uint8_t* a2, int a3, const uint16_t* a4) {
    (void)a1;
    uint16_t v5 = a4[4] - 1;
    uint16_t v6 = a4[0] - 1;
    uint16_t v7 = a4[1] - 1;
    uint16_t v8 = a4[5] - 2;
    uint16_t v9 = a4[2] - 2;
    uint16_t v11 = a4[3] - 2;

    uint8_t* end = a2 + 24LL * a3;
    for (Struct_140c111d0_p* p = (Struct_140c111d0_p*)a2; (uint8_t*)p < end; ++p) {
        uint32_t w4 = p->unk08;
        p->unk08 = w4 + ((uint32_t)(v5 - w4) >> 31) + ((uint32_t)(v8 - w4) >> 31);

        uint32_t w0 = p->unk00;
        p->unk00 = w0 + ((uint32_t)(v6 - w0) >> 31) + ((uint32_t)(v9 - w0) >> 31);

        uint32_t w5 = p->unk0A;
        p->unk0A = w5 + ((uint32_t)(v5 - w5) >> 31) + ((uint32_t)(v8 - w5) >> 31);

        uint32_t w2 = p->unk04;
        p->unk04 = w2 + ((uint32_t)(v6 - w2) >> 31) + ((uint32_t)(v9 - w2) >> 31);

        uint32_t w1 = p->unk02;
        p->unk02 = w1 + ((uint32_t)(v7 - w1) >> 31) + ((uint32_t)(v11 - w1) >> 31);

        uint32_t w3 = p->unk06;
        p->unk06 = w3 + ((uint32_t)(v7 - w3) >> 31) + ((uint32_t)(v11 - w3) >> 31);
    }
}
