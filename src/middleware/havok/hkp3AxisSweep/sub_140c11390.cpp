// name: hkp3AxisSweep::updateNodesAfterDelete  // src: HAVOK_SDK (similar code, object vote 0.883; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkp3AxisSweep::updateNodesAfterDelete(hkp3AxisSweep::hkpBpNode *,int,hkp3AxisSweep::hkpBpNode &))
// Decrements 16-bit broadphase handle bounds across an array of 24-byte elements.
#include <stdint.h>

namespace {
// Struct_140c11390_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140c11390_p {
    unsigned short unk00;               // 00
    unsigned short unk02;               // 02
    unsigned short unk04;               // 04
    unsigned short unk06;               // 06
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
    unsigned char _pad_C[0xC];
};
static_assert(sizeof(Struct_140c11390_p) == 0x18, "Struct_140c11390_p layout");
}

extern "C" void sub_140c11390(void* a1, uint8_t* a2, int a3, const uint16_t* a4) {
    (void)a1;
    uint16_t v4 = a4[4];
    uint16_t v5 = a4[0];
    uint16_t v6 = a4[1];
    uint16_t v7 = a4[5];
    uint16_t v8 = a4[2];
    uint16_t v9 = a4[3];

    uint8_t* end = a2 + 24LL * a3;
    for (Struct_140c11390_p* p = (Struct_140c11390_p*)a2; (uint8_t*)p != end; ++p) {
        uint32_t w4 = p->unk08;
        p->unk08 = w4 - ((uint32_t)(v4 - w4) >> 31) - ((uint32_t)(v7 - w4) >> 31);

        uint32_t w5 = p->unk0A;
        p->unk0A = w5 - ((uint32_t)(v4 - w5) >> 31) - ((uint32_t)(v7 - w5) >> 31);

        uint32_t w0 = p->unk00;
        p->unk00 = w0 - ((uint32_t)(v5 - w0) >> 31) - ((uint32_t)(v8 - w0) >> 31);

        uint32_t w2 = p->unk04;
        p->unk04 = w2 - ((uint32_t)(v5 - w2) >> 31) - ((uint32_t)(v8 - w2) >> 31);

        uint32_t w1 = p->unk02;
        p->unk02 = w1 - ((uint32_t)(v6 - w1) >> 31) - ((uint32_t)(v9 - w1) >> 31);

        uint32_t w3 = p->unk06;
        p->unk06 = w3 - ((uint32_t)(v6 - w3) >> 31) - ((uint32_t)(v9 - w3) >> 31);
    }
}
