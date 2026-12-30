// ImageSpaceBaseData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceBaseData.h
#include "types/ImageSpaceBaseData.h"
#include <intrin.h>
#include <stdlib.h>
#include <stdint.h>
// sub_141536a40 -- constructor: default tuning floats (bit patterns as retail stores them) and zeroed tail.
namespace {
// Struct_141536a40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141536a40_self {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char unk2C[0x8];           // 2C
    unsigned char unk34[0x8];           // 34
    unsigned char unk3C[0x8];           // 3C
    unsigned char unk44[0x8];           // 44
    unsigned int unk4C;                 // 4C
};
static_assert(sizeof(Struct_141536a40_self) == 0x50, "Struct_141536a40_self layout");
}
namespace {
// Struct_141536ec0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141536ec0_self {
    unsigned char _pad_0[0x24];
    unsigned int tintColor;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_141536ec0_self) == 0x28, "Struct_141536ec0_self layout");
}
namespace {
// Struct_141536ef0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141536ef0_self {
    unsigned char _pad_0[0x30];
    unsigned int header;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_141536ef0_self) == 0x34, "Struct_141536ef0_self layout");
}
namespace {
// Struct_141536f20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141536f20_self {
    unsigned char _pad_0[0x40];
    unsigned int unk40;  // 40
};
static_assert(sizeof(Struct_141536f20_self) == 0x44, "Struct_141536f20_self layout");
}

// sub_141536a40  name: ImageSpaceBaseData::ImageSpaceBaseData  // src: FO4_PDB (??0ImageSpaceBaseData@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 6.4 above the next one)
// sub_141536a40 -- constructor: default tuning floats (bit patterns as retail stores them) and zeroed tail.
char* ImageSpaceBaseData::Construct_141536a40() {
    SKD_FN(141536a40);
    Struct_141536a40_self* self /* src: GUESS (high) */ = (Struct_141536a40_self*)this;
    self->unk00 = 0x40400000;
    self->unk04 = 0x40E00000;
    self->unk08 = 0x3F19999A;
    self->unk0C = 0x3F000000;
    self->unk10 = 0x3E19999A;
    self->unk14 = 0x3E19999A;
    self->unk1C = 0x3FC00000;
    self->unk18 = 0x3FE66666;
    self->unk20 = 0x40600000;
    self->unk24 = 0x3F666666;
    self->unk28 = 0x3FC00000;
    (*(unsigned long long*)&self->unk2C) = 0x3F8CCCCD;
    (*(unsigned long long*)&self->unk34) = 0;
    (*(unsigned long long*)&self->unk3C) = 0;
    (*(unsigned long long*)&self->unk44) = 0;
    self->unk4C = 0x40000000;
    return (char*)self;  // src: GUESS (low)
}

// sub_141536ac0  name: ImageSpaceBaseData::WeightedAdd  // src: FO4_PDB (?WeightedAdd@ImageSpaceBaseData@@SAXAEAU1@AEBU1@M@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 6.0)
// dst[i] += src[i] * weight for the 19 float fields, then the packed field at +0x4c (stored as float).
// static
unsigned ImageSpaceBaseData::WeightedAdd(float* dst /* src: GUESS (medium) */, float* src /* src: GUESS (medium) */, float weight /* src: GUESS (medium) */) {
    SKD_FN(141536ac0);
    dst[0] = weight * src[0] + dst[0];
    dst[1] = weight * src[1] + dst[1];
    dst[2] = weight * src[2] + dst[2];
    dst[3] = weight * src[3] + dst[3];
    dst[4] = weight * src[4] + dst[4];
    dst[5] = weight * src[5] + dst[5];
    dst[6] = weight * src[6] + dst[6];
    dst[7] = weight * src[7] + dst[7];
    dst[8] = weight * src[8] + dst[8];
    dst[9] = weight * src[9] + dst[9];
    dst[10] = weight * src[10] + dst[10];
    dst[11] = weight * src[11] + dst[11];
    dst[12] = weight * src[12] + dst[12];
    dst[13] = weight * src[13] + dst[13];
    dst[14] = weight * src[14] + dst[14];
    dst[15] = weight * src[15] + dst[15];
    dst[16] = weight * src[16] + dst[16];
    dst[17] = weight * src[17] + dst[17];
    dst[18] = weight * src[18] + dst[18];
    // packed field at index 0x13: low 3 bits are flags, upper bits are a value blended by weight
    long long srcPacked = (long long)src[0x13];  // src: GUESS (medium)
    long long dstPacked = (long long)dst[0x13];  // src: GUESS (medium)
    float srcValue = (float)(long long)((unsigned)srcPacked >> 3);  // src: GUESS (medium)
    float dstValue = (float)(long long)((unsigned)dstPacked >> 3);  // src: GUESS (medium)
    float blendedValue = srcValue * weight + dstValue;  // src: GUESS (medium)
    unsigned packedResult = ((unsigned)(long long)blendedValue << 3) | (((unsigned)srcPacked | (unsigned)dstPacked) & 0xffffff87u);  // src: GUESS (medium)
    dst[0x13] = (float)(long long)packedResult;
    return packedResult;  // src: GUESS (low)
}

// sub_141536c70  name: ImageSpaceBaseData::Blend  // src: FO4_PDB (?Blend@ImageSpaceBaseData@@SAXAEAU1@AEBU1@1M@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 6.0)
// sub_141536c70: writes out[i] = (1 - t) * a[i] + t * b[i] for the 20 floats of a block, reading a and b element by element.
// static
void ImageSpaceBaseData::Blend(float* dst /* src: GUESS (high) */, const float* fromA /* src: GUESS (high) */, const float* fromB /* src: GUESS (high) */, float t /* src: GUESS (high) (0 keeps a, 1 gives b) */) {
    SKD_FN(141536c70);
    // Retail computes 1 - t once; the blend weight for a.
    const float weightA = 1.0f - t;
    for (int i = 0; i < 20; ++i) {
        dst[i] = weightA * fromA[i] + t * fromB[i];
    }
}

// sub_141536e90  name: ImageSpaceBaseData::TESImageSpace_ByteSwapData9  // src: GUESS (confidence: medium) (byte-swaps nine consecutive 32-bit values in place; only caller is TESImageSpace::Load)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_141536e90: byte-swaps 9 consecutive 32-bit values in-place
void ImageSpaceBaseData::ImageSpaceBaseData_TESImageSpace_ByteSwapData9() {
    SKD_FN(141536e90);
    unsigned long* words = (unsigned long*)this;  // src: GUESS (confidence: low) (read off the code: words -> unsigned long*)
    unsigned long* src = words;  // src: GUESS (confidence: low) (read off the code: src -> unsigned long*)
    unsigned long* dst = words;
    for (int i = 0; i < 9; ++i) {
        unsigned long v = *src;
        src += 1;
        *dst++ = _byteswap_ulong(v);
    }
}

// sub_141536ec0  name: ImageSpaceBaseData::ByteSwapTintColor  // src: GUESS (confidence: medium) (swaps the bytes of the three floats at +0x24; TESImageSpace::Load calls it for data of the other byte order)
// sub_141536ec0: byte-swap the three dwords at +0x24
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
void ImageSpaceBaseData::ImageSpaceBaseData_ByteSwapTintColor() {
    SKD_FN(141536ec0);
    Struct_141536ec0_self* self = (Struct_141536ec0_self*)this;
    unsigned* p = &self->tintColor;
    for (int i = 0; i < 3; ++i)
        p[i] = _byteswap_ulong(p[i]);
}

// sub_141536ef0  name: ImageSpaceBaseData::ByteSwapHeaderBlock  // src: GUESS (confidence: low) (only caller is TESImageSpace::Load; body byte-swaps four dwords at +0x30)
// sub_141536ef0: byte-swap the four dwords at +0x30
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
void ImageSpaceBaseData::ByteSwapHeaderBlock() {
    SKD_FN(141536ef0);
    Struct_141536ef0_self* self = (Struct_141536ef0_self*)this;
    unsigned* p = &self->header;
    for (int i = 0; i < 4; ++i)
        p[i] = _byteswap_ulong(p[i]);
}

// sub_141536f20  name: ImageSpaceBaseData::ByteSwapDWordQuad  // src: GUESS (confidence: medium) (Loops four uint32s at self+0x40 with _byteswap_ulong in place; sole caller is TESImageSpace::Load, l)
// sub_141536f20 — byte-swap 4 uint32s at +0x40
uint32_t* ImageSpaceBaseData::ImageSpaceBaseData_ByteSwapDWordQuad() {
    SKD_FN(141536f20);
    Struct_141536f20_self* self = (Struct_141536f20_self*)this;
    uint32_t* src = &self->unk40;
    uint32_t* dst = src;
    for (int i = 0; i < 4; ++i) {
        *dst++ = _byteswap_ulong(*src++);
    }
    return src;
}
