// ImageSpaceData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceData.h
#include "types/ImageSpaceData.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/_nested.h"
// sub_141536ff0 -- renormalises two scaled triples: when the float at +0x30 is positive, it is replaced by the
// value at +0x98 and +0x34..+0x3c are multiplied by K / old; the same for +0x50 (from +0x9c) and +0x54..+0x5c.
// If the float at +0x84 is zero, the four dwords at +0x40..+0x4c are copied to +0x84..+0x90.
extern "C" char DAT_141b5be28[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// sub_141536f80: copy the 0x50-byte settings block from src into dst, then keep the value at +0x30 in +0x98 and
// scale the three floats at +0x34/+0x38/+0x3c by it (called by the image-space manager init sub_1414ed620).
namespace {
struct Block50 {
    unsigned long long q[10];
};
// the colour triple at +0x34 of the settings block
struct Color_141536f80 {
    float red;
    float green;
    float blue;
};
// the object as this function sees it: the 0x50-byte settings block, and the factor copy at +0x98
struct Settings_141536f80 {
    unsigned char head[0x30];  // 00..30
    float amount;              // 30
    Color_141536f80 color;     // 34..40
    unsigned char tail[0x10];  // 40..50
    unsigned char gap[0x48];   // 50..98
    float scale;               // 98
};
static_assert(offsetof(Settings_141536f80, scale) == 0x98, "Settings_141536f80 layout");
// scales a colour by a factor kept in the object; the factor is taken by reference, so it is read from +0x98 again
inline void ScaleColor_141536f80(Color_141536f80& color, const float& scale) {
    color.red *= scale;
    color.green *= scale;
    color.blue *= scale;
}
}

// sub_141536ff0  name: ImageSpaceData::NormalizeColors  // src: FO4_PDB (?NormalizeColors@ImageSpaceData@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 2.3 above the next one)
// sub_141536ff0 -- renormalises two scaled triples: when the float at +0x30 is positive, it is replaced by the
// value at +0x98 and +0x34..+0x3c are multiplied by K / old; the same for +0x50 (from +0x9c) and +0x54..+0x5c.
// If the float at +0x84 is zero, the four dwords at +0x40..+0x4c are copied to +0x84..+0x90.
void ImageSpaceData::NormalizeColors() {
    SKD_FN(141536ff0);
    clib::ImageSpaceData* self = (clib::ImageSpaceData*)this;
    float k = *(float*)kFloat_1_copy10;  // src: GUESS (medium) global scale constant K
    float a = self->baseData.tint.amount;  // src: GUESS (medium) first triple's leading float
    if (a > 0.0f) {
        float s = k / a;  // src: GUESS (high) ratio applied to the triple
        *(unsigned int*)&self->baseData.tint.amount = (*(unsigned int*)&self->baseAmount);
        self->baseData.tint.color.red *= s;
        self->baseData.tint.color.green *= s;
        self->baseData.tint.color.blue *= s;
    }
    float c = self->modData.data[0];  // src: GUESS (medium) second triple's leading float
    if (c > 0.0f) {
        float s = k / c;  // src: GUESS (high) ratio applied to the second triple
        *(unsigned int*)&self->modData.data[0] = (*(unsigned int*)&self->modAmount);
        self->modData.data[1] *= s;
        self->modData.data[2] *= s;
        self->modData.data[3] *= s;
    }
    if (self->modData.data[13] == 0.0f) {
        // Seed the backup block at +0x84 from +0x40..+0x4c when it is unset.
        *(unsigned int*)&self->modData.data[13] = (*(unsigned int*)&self->baseData.depthOfField.strength);
        (*(unsigned int*)&self->modData.data[14]) = (*(unsigned int*)&self->baseData.depthOfField.distance);
        (*(unsigned int*)&self->modData.data[15]) = (*(unsigned int*)&self->baseData.depthOfField.range);
        (*(unsigned int*)&self->modData.data[16]) = (*(unsigned int*)&self->baseData.depthOfField.flags);
    }
}

// sub_1415370b0  name: ImageSpaceData::ApplyBaseModifier  // src: FO4_PDB (?ApplyBaseModifier@ImageSpaceData@@QEAAXAEBUImageSpaceBaseData@@0M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 6.5 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415370b0: blends 9-float and 3-float blocks of floatBlock with (floatBlock * a2 + a3) by factor a4, and accumulates weighted vec3 at +0x30.
void ImageSpaceData::ApplyBaseModifier(const float* multiplier /* src: GUESS (medium) */, const float* offset /* src: GUESS (medium) */, float weight /* src: GUESS (medium) */) {
    SKD_FN(1415370b0);
    float* floatBlock = (float*)this;
    unsigned oldTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x21;

    floatBlock[0] = floatBlock[0] - (floatBlock[0] - (floatBlock[0] * multiplier[0] + offset[0])) * weight;
    floatBlock[1] = floatBlock[1] - (floatBlock[1] - (floatBlock[1] * multiplier[1] + offset[1])) * weight;
    floatBlock[2] = floatBlock[2] - (floatBlock[2] - (floatBlock[2] * multiplier[2] + offset[2])) * weight;
    floatBlock[3] = floatBlock[3] - (floatBlock[3] - (floatBlock[3] * multiplier[3] + offset[3])) * weight;
    floatBlock[4] = floatBlock[4] - (floatBlock[4] - (floatBlock[4] * multiplier[4] + offset[4])) * weight;
    floatBlock[5] = floatBlock[5] - (floatBlock[5] - (floatBlock[5] * multiplier[5] + offset[5])) * weight;
    floatBlock[6] = floatBlock[6] - (floatBlock[6] - (floatBlock[6] * multiplier[6] + offset[6])) * weight;
    floatBlock[7] = floatBlock[7] - (floatBlock[7] - (floatBlock[7] * multiplier[7] + offset[7])) * weight;
    floatBlock[8] = floatBlock[8] - (floatBlock[8] - (floatBlock[8] * multiplier[8] + offset[8])) * weight;

    _ReadWriteBarrier();

    floatBlock[9] = floatBlock[9] - (floatBlock[9] - (floatBlock[9] * multiplier[9] + offset[9])) * weight;
    floatBlock[10] = floatBlock[10] - (floatBlock[10] - (floatBlock[10] * multiplier[10] + offset[10])) * weight;
    floatBlock[11] = floatBlock[11] - (floatBlock[11] - (floatBlock[11] * multiplier[11] + offset[11])) * weight;

    if (multiplier[12] > floatBlock[38]) {
        floatBlock[38] = multiplier[12];
    }

    float w = multiplier[12];
    floatBlock[12] = w + floatBlock[12];
    floatBlock[13] = w * multiplier[13] + floatBlock[13];
    floatBlock[14] = w * multiplier[14] + floatBlock[14];
    floatBlock[15] = w * multiplier[15] + floatBlock[15];

    core1_tlsAllocTag = oldTag;
}

// sub_141536f80  name: ImageSpaceData::CopyAndScaleSettings  // src: GUESS (confidence: low) (copies a 0x50-byte block, then scales +0x34/+0x38/+0x3c by the +0x30 factor; caller is image-space i)
// sub_141536f80: copy the 0x50-byte settings block from src into dst, then keep the value at +0x30 in +0x98 and
// scale the three floats at +0x34/+0x38/+0x3c by it (called by the image-space manager init sub_1414ed620).
// body: MUDCRAB (unmapped/support/FreeFunction_1536f80.cpp)
void ImageSpaceData::CopyAndScaleSettings(void* source__p) {
    SKD_FN(141536f80);
    Settings_141536f80* settings /* src: GUESS (medium) */ = (Settings_141536f80*)this;
    const Block50* source /* src: GUESS (medium) */ = (const Block50*)source__p;
    // copy the whole 0x50-byte block first
    *(Block50*)settings = *source;
    // keep the factor at +0x98 and scale the colour triple by it
    settings->scale = settings->amount;
    ScaleColor_141536f80(settings->color, settings->scale);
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
