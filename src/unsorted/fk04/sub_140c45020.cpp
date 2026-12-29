// name: hkaSkeletonMapperData::hkaSkeletonMapperData  // src: LE_MAP (??0hkaSkeletonMapperData@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c45020: constructor initializing array members, SIMD vectors, and a flag byte
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c45020_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkaSkeletonMapperData at the same offsets
struct Struct_140c45020_self {
    unsigned long long skeletonA;           // 00
    unsigned long long skeletonB;           // 08
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned long long unk30;           // 30
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned char unk40[0x10];          // 40
    unsigned char unk50[0x10];          // 50
    unsigned char unk60[0x10];          // 60
    unsigned char keepUnmappedLocal;                // 70
    unsigned char _pad_71[0x7];
};
static_assert(sizeof(Struct_140c45020_self) == 0x78, "Struct_140c45020_self layout");
}

extern "C" __m128 DAT_141829440;
extern "C" __m128 DAT_1419ba510;

extern "C" void* sub_140c45020(Struct_140c45020_self* self) {
    self->skeletonA = 0;
    self->skeletonB = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk1C = 0x80000000;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk2C = 0x80000000;
    self->unk30 = 0;
    self->unk38 = 0;
    self->unk3C = 0x80000000;
    _ReadWriteBarrier();
    self->keepUnmappedLocal = 1;
    (*(__m128*)&self->unk40) = _mm_setzero_ps();
    __m128 initialMin = kVec4_0_0_0_1_copy2;
    __m128 initialMax = kVec4_1;
    (*(__m128*)&self->unk50) = initialMin;
    (*(__m128*)&self->unk60) = initialMax;
    return self;
}
