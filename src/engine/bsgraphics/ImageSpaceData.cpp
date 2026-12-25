// ImageSpaceData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceData.h
#include "types/ImageSpaceData.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_141536ff0 -- renormalises two scaled triples: when the float at +0x30 is positive, it is replaced by the
// value at +0x98 and +0x34..+0x3c are multiplied by K / old; the same for +0x50 (from +0x9c) and +0x54..+0x5c.
// If the float at +0x84 is zero, the four dwords at +0x40..+0x4c are copied to +0x84..+0x90.
namespace {
// Struct_141536ff0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141536ff0_self {
    unsigned char _pad_0[0x30];
    float unk30;                        // 30
    float unk34;                        // 34
    float unk38;                        // 38
    float unk3C;                        // 3C
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    float unk50;                        // 50
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
    unsigned char _pad_60[0x24];
    float unk84;                        // 84
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    unsigned int unk90;                 // 90
    unsigned char _pad_94[0x4];
    unsigned int unk98;                 // 98
    unsigned int unk9C;                 // 9C
};
static_assert(sizeof(Struct_141536ff0_self) == 0xA0, "Struct_141536ff0_self layout");
}
extern "C" char DAT_141b5be28[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// sub_141536f80: copy the 0x50-byte settings block from src into dst, then keep the value at +0x30 in +0x98 and
// scale the three floats at +0x34/+0x38/+0x3c by it (called by the image-space manager init sub_1414ed620).
namespace {
struct Block50 {
    unsigned long long q[10];
};
}

// sub_141536ff0  name: ImageSpaceData::NormalizeColors  // src: FO4_PDB (?NormalizeColors@ImageSpaceData@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 2.3 above the next one)
// sub_141536ff0 -- renormalises two scaled triples: when the float at +0x30 is positive, it is replaced by the
// value at +0x98 and +0x34..+0x3c are multiplied by K / old; the same for +0x50 (from +0x9c) and +0x54..+0x5c.
// If the float at +0x84 is zero, the four dwords at +0x40..+0x4c are copied to +0x84..+0x90.
void ImageSpaceData::NormalizeColors() {
    SKD_FN(141536ff0);
    Struct_141536ff0_self* self = (Struct_141536ff0_self*)this;
    float k = *(float*)kFloat_1_copy10;  // src: GUESS (medium) global scale constant K
    float a = self->unk30;  // src: GUESS (medium) first triple's leading float
    if (a > 0.0f) {
        float s = k / a;  // src: GUESS (high) ratio applied to the triple
        *(unsigned int*)&self->unk30 = self->unk98;
        self->unk34 *= s;
        self->unk38 *= s;
        self->unk3C *= s;
    }
    float c = self->unk50;  // src: GUESS (medium) second triple's leading float
    if (c > 0.0f) {
        float s = k / c;  // src: GUESS (high) ratio applied to the second triple
        *(unsigned int*)&self->unk50 = self->unk9C;
        self->unk54 *= s;
        self->unk58 *= s;
        self->unk5C *= s;
    }
    if (self->unk84 == 0.0f) {
        // Seed the backup block at +0x84 from +0x40..+0x4c when it is unset.
        *(unsigned int*)&self->unk84 = self->unk40;
        self->unk88 = self->unk44;
        self->unk8C = self->unk48;
        self->unk90 = self->unk4C;
    }
}

// sub_1415370b0  name: ImageSpaceData::ApplyBaseModifier  // src: FO4_PDB (?ApplyBaseModifier@ImageSpaceData@@QEAAXAEBUImageSpaceBaseData@@0M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 6.5 above the next one)
// sub_1415370b0: blends 9-float and 3-float blocks of a1 with (a1 * a2 + a3) by factor a4, and accumulates weighted vec3 at +0x30.
void ImageSpaceData::ApplyBaseModifier(const float* multiplier /* src: GUESS (medium) */, const float* offset /* src: GUESS (medium) */, float weight /* src: GUESS (medium) */) {
    SKD_FN(1415370b0);
    float* a1 = (float*)this;
    unsigned oldTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x21;

    a1[0] = a1[0] - (a1[0] - (a1[0] * multiplier[0] + offset[0])) * weight;
    a1[1] = a1[1] - (a1[1] - (a1[1] * multiplier[1] + offset[1])) * weight;
    a1[2] = a1[2] - (a1[2] - (a1[2] * multiplier[2] + offset[2])) * weight;
    a1[3] = a1[3] - (a1[3] - (a1[3] * multiplier[3] + offset[3])) * weight;
    a1[4] = a1[4] - (a1[4] - (a1[4] * multiplier[4] + offset[4])) * weight;
    a1[5] = a1[5] - (a1[5] - (a1[5] * multiplier[5] + offset[5])) * weight;
    a1[6] = a1[6] - (a1[6] - (a1[6] * multiplier[6] + offset[6])) * weight;
    a1[7] = a1[7] - (a1[7] - (a1[7] * multiplier[7] + offset[7])) * weight;
    a1[8] = a1[8] - (a1[8] - (a1[8] * multiplier[8] + offset[8])) * weight;

    _ReadWriteBarrier();

    a1[9] = a1[9] - (a1[9] - (a1[9] * multiplier[9] + offset[9])) * weight;
    a1[10] = a1[10] - (a1[10] - (a1[10] * multiplier[10] + offset[10])) * weight;
    a1[11] = a1[11] - (a1[11] - (a1[11] * multiplier[11] + offset[11])) * weight;

    if (multiplier[12] > a1[38]) {
        a1[38] = multiplier[12];
    }

    float w = multiplier[12];
    a1[12] = w + a1[12];
    a1[13] = w * multiplier[13] + a1[13];
    a1[14] = w * multiplier[14] + a1[14];
    a1[15] = w * multiplier[15] + a1[15];

    core1_tlsAllocTag = oldTag;
}

// sub_141536f80  name: ImageSpaceData::CopyAndScaleSettings  // src: GUESS (confidence: low) (copies a 0x50-byte block, then scales +0x34/+0x38/+0x3c by the +0x30 factor; caller is image-space i)
// sub_141536f80: copy the 0x50-byte settings block from src into dst, then keep the value at +0x30 in +0x98 and
// scale the three floats at +0x34/+0x38/+0x3c by it (called by the image-space manager init sub_1414ed620).
void ImageSpaceData::CopyAndScaleSettings(void* source__p) {
    SKD_FN(141536f80);
    float* settings /* src: GUESS (medium) */ = (float*)this;
    const Block50* source /* src: GUESS (medium) */ = (const Block50*)source__p;
    // copy the whole 0x50-byte block first
    *(Block50*)settings = *source;
    // float index 0x26 is byte offset +0x98; index 0xc is +0x30 (scale factor)
    settings[0x26] = settings[0xc];
    // scale +0x34, +0x38, +0x3c by the factor
    settings[0xd] = settings[0xc] * settings[0xd];
    settings[0xe] = settings[0xe] * settings[0x26];
    settings[0xf] = settings[0x26] * settings[0xf];
}

// sub_141537310  name: ImageSpaceData::AccumulateStatsRecord  // src: GUESS (confidence: low) (running maxima, weight-by-field sums, and keyed block copies into one aggregate; owning class unclea)
// sub_141537310 -- accumulate a stats record (a2) into a running aggregate (a1): maxima, weighted sums, and
// "latest max" blocks copied wholesale when their key float increases.
void ImageSpaceData::AccumulateStatsRecord(float* record /* src: GUESS (medium) */) {
    SKD_FN(141537310);
    float* aggregate /* src: GUESS (medium) */ = (float*)this;
    if (record[0] > aggregate[0x9c / 4]) aggregate[0x9c / 4] = record[0];
    float weight = record[0];  // src: GUESS (medium)
    // weighted sums: weight applied to the remaining record fields
    aggregate[0x50 / 4] = weight + aggregate[0x50 / 4];
    aggregate[0x54 / 4] = weight * record[1] + aggregate[0x54 / 4];
    aggregate[0x58 / 4] = weight * record[2] + aggregate[0x58 / 4];
    aggregate[0x5c / 4] = weight * record[3] + aggregate[0x5c / 4];
    if (record[4] > aggregate[0x60 / 4]) aggregate[0x60 / 4] = record[4];
    if (record[5] > aggregate[0x64 / 4]) aggregate[0x64 / 4] = record[5];
    // "latest max" block: copy the whole record block when the key increases
    if (record[6] > aggregate[0x68 / 4]) {
        aggregate[0x68 / 4] = record[6];
        ((unsigned*)aggregate)[0x6c / 4] = ((unsigned*)record)[0x1c / 4];
        ((unsigned*)aggregate)[0x70 / 4] = ((unsigned*)record)[0x20 / 4];
        ((unsigned*)aggregate)[0x74 / 4] = ((unsigned*)record)[0x24 / 4];
        ((unsigned*)aggregate)[0x78 / 4] = ((unsigned*)record)[0x28 / 4];
        ((unsigned*)aggregate)[0x7c / 4] = ((unsigned*)record)[0x2c / 4];
        ((unsigned*)aggregate)[0x80 / 4] = ((unsigned*)record)[0x30 / 4];
    }
    // second "latest max" block
    if (record[0x34 / 4] > aggregate[0x84 / 4]) {
        aggregate[0x84 / 4] = record[0x34 / 4];
        ((unsigned*)aggregate)[0x88 / 4] = ((unsigned*)record)[0x38 / 4];
        ((unsigned*)aggregate)[0x8c / 4] = ((unsigned*)record)[0x3c / 4];
        ((unsigned*)aggregate)[0x90 / 4] = ((unsigned*)record)[0x40 / 4];
    }
    if (record[0x44 / 4] > aggregate[0x94 / 4]) aggregate[0x94 / 4] = record[0x44 / 4];
}
