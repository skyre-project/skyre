// BSTreadTransfInterpolator__LinkInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTreadTransfInterpolator__LinkInfo.h
#include "types/BSTreadTransfInterpolator__LinkInfo.h"
#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>
#include "global_names.h"  // global names
extern "C" std::uint32_t DAT_1420cf250;
extern "C" std::uint32_t DAT_1420cf254;
extern "C" std::uint32_t DAT_1420cf258;
extern "C" float DAT_14331dde8[4];
extern "C" std::uint32_t DAT_141a53380;
// -FLT_MAX bit pattern (0xFF7FFFFF); src: GUESS (medium)
namespace {
// Struct_140f8d280_block: the state block this function fills; src: SHAPE (class not known)
struct Struct_140f8d280_block {
    std::uint32_t unk00;                // 00  default component 0
    std::uint32_t unk04;                // 04  default component 1
    std::uint32_t unk08;                // 08  default component 2
    unsigned char unk0C[0x10];          // 0C  default vector
    std::uint32_t unk1C;                // 1C  limit (-FLT_MAX)
    std::uint32_t unk20;                // 20  default component 0
    std::uint32_t unk24;                // 24  default component 1
    std::uint32_t unk28;                // 28  default component 2
    unsigned char unk2C[0x10];          // 2C  default vector
    std::uint32_t unk3C;                // 3C  limit (-FLT_MAX)
    std::uint64_t unk40;                // 40  cleared
};
static_assert(sizeof(Struct_140f8d280_block) == 0x48, "Struct_140f8d280_block layout");
static_assert(offsetof(Struct_140f8d280_block, unk0C) == 0x0C, "unk0C offset");
static_assert(offsetof(Struct_140f8d280_block, unk1C) == 0x1C, "unk1C offset");
static_assert(offsetof(Struct_140f8d280_block, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(Struct_140f8d280_block, unk2C) == 0x2C, "unk2C offset");
static_assert(offsetof(Struct_140f8d280_block, unk3C) == 0x3C, "unk3C offset");
static_assert(offsetof(Struct_140f8d280_block, unk40) == 0x40, "unk40 offset");

__forceinline void StoreDefaultVector(unsigned char* dst) {
    _mm_storeu_ps((float*)dst, _mm_loadu_ps(g_NiQuaternion));
}
}

// sub_140f8d280  name: BSTreadTransfInterpolator::LinkInfo::LinkInfo  // src: FO4_PDB (??0LinkInfo@BSTreadTransfInterpolator@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 8.0 above the next one)
// sub_140f8d280: resets a BSTreadTransfInterpolator state block: writes the default triple and the default vector into two
// consecutive records, sets their limit values to -FLT_MAX, clears the final qword, and returns the block.
void* BSTreadTransfInterpolator__LinkInfo::LinkInfo() {
    SKD_FN(140f8d280);
    void* self /* src: GUESS (high) */ = (void*)this;
    Struct_140f8d280_block* block = (Struct_140f8d280_block*)self;

    block->unk00 = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
    block->unk04 = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
    block->unk08 = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
    StoreDefaultVector(block->unk0C);
    block->unk1C = kFloat_NegMax_copy4;

    block->unk20 = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
    block->unk24 = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
    block->unk28 = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
    StoreDefaultVector(block->unk2C);
    block->unk3C = kFloat_NegMax_copy4;

    block->unk40 = 0;
    return self;
}
