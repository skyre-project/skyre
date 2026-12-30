// name: ContactPair::CopyFlipped  // src: GUESS (confidence: medium) (swaps the two 8-byte body/id fields at +0x00/+0x08, XOR-negates the vector at +0x80, copies the +0x3)
// Copies and flips a contact/manifold structure, negating the vector at +0x80 and copying +0x30 via sub_140aa4330.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c9d180_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c9d180_a0 {
    unsigned char _pad_0[0x80];
    unsigned char separatingNormal[0x8];  // 80  src: GUESS (low)
};
}

namespace {
// Struct_140c9d180_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9d180_dst_2 {
    unsigned char _pad_0[0x80];
    unsigned char separatingNormal[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c9d180_dst_2) == 0x88, "Struct_140c9d180_dst_2 layout");
}

namespace {
// Struct_140c9d180_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c9d180_dst {
    unsigned long long bodyA;           // 00  src: GUESS (medium)
    unsigned long long bodyB;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long dispatcher;           // 18  src: GUESS (low)
    unsigned long long unk20;           // 20
    unsigned char _pad_28[0x8];
    unsigned char transform[0x50];  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9d180_dst) == 0x80, "Struct_140c9d180_dst layout");
}

extern "C" __m128 DAT_1418ea790;
extern "C" void hkTransform_setInverse(void* dst, const void* src);  // 140aa4330

extern "C" void sub_140c9d180(const Struct_140c9d180_dst* src, Struct_140c9d180_dst* dst) {
    dst->bodyA = src->bodyB;
    dst->bodyB = src->bodyA;
    dst->dispatcher = src->dispatcher;
    dst->unk20 = src->unk20;
    *(__m128*)((Struct_140c9d180_dst_2*)dst)->separatingNormal = _mm_xor_ps(*(const __m128*)&((Struct_140c9d180_a0*)src)->separatingNormal[0], kMask_SSS0);
    hkTransform_setInverse(&dst->transform, (char*)&src->transform[0]);
}
