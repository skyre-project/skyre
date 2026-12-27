// Scaleform__Render__Text__GFxLineCursor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__Render__Text__GFxLineCursor.h
#include "types/Scaleform__Render__Text__GFxLineCursor.h"
#include <stdint.h>
#include <intrin.h>
#include "types/Struct_140e50360.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
}
extern "C" char DAT_141a3f418[];
extern "C" char DAT_14183f3c4[];

// sub_140e472c0  name: Scaleform::Render::Text::GFxLineCursor::GFxLineCursor  // src: FO4_PDB (??0GFxLineCursor@Text@Render@Scaleform@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 3.3 above the next one)
// sub_140e472c0: initializes a 0x110-byte structure and returns the pointer
void* Scaleform__Render__Text__GFxLineCursor::GFxLineCursor_140e472c0() {
    SKD_FN(140e472c0);
    Scaleform__Render__Text__GFxLineCursor* self /* src: GUESS (high) */ = this;
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    _ReadWriteBarrier();  // compiler barrier between store groups
    self->unk38 = 0;
    self->unk40 = 0;
    self->unk48 = 0;
    _ReadWriteBarrier();  // compiler barrier between store groups
    self->unk50 = 0;
    self->unk58 = 0;
    self->unk60 = 0;
    self->unk68 = 0;
    _ReadWriteBarrier();  // compiler barrier between store groups
    self->unk30 = -1;  // -1 sentinel
    self->unk70 = 0;
    self->unk78 = 0;
    self->unk80 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unk98 = -1;  // -1 sentinel
    self->unkA0 = 0;
    self->unkA8 = 0;
    self->unkB0 = 0;
    self->unkB8 = 0;
    self->unkC0 = 0;
    self->unkC8 = 0;
    self->unkD0 = 0;
    self->unkD8 = 0;
    self->unkE0 = 0;
    self->unkE8 = 0;
    self->unkF0 = 0;
    self->unkF8 = 0;
    self->unk104 = 0;
    self->unk108 = 0;
    _ReadWriteBarrier();  // compiler barrier before the 1.0f store
    self->unk100 = 0x3F800000;  // 1.0f
    return self;  // src: GUESS (low)
}

// sub_140e50360  name: Scaleform::Render::Text::GFxLineCursor::TrackFontParams  // src: FO4_PDB (?TrackFontParams@GFxLineCursor@Text@Render@Scaleform@@QEAAXPEAVFont@34@M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 5.9 above the next one)
// sub_140e50360: grows the running maxima at +0x64/+0x68/+0x6c by scaled values from the record at a2+0x18
// (record floats +0x10 / +0x14 default to 960.0 / 64.0 when zero); returns the record
float* Scaleform__Render__Text__GFxLineCursor::TrackFontParams(Struct_140e50360* owner /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(140e50360);
    float* maxima /* src: GUESS (medium) */ = (float*)this;
    float* record = (float*)owner->unk18;  // sub-record holding the scale factors (src: GUESS (low))
    float scaleX = record[4];  // src: GUESS (medium)
    float scaleY = record[5];  // src: GUESS (medium)
    if (scaleX == 0.0f)
        scaleX = *(const float*)kFloat_960;  // default 960.0
    if (scaleY == 0.0f)
        scaleY = *(const float*)kFloat_64;  // default 64.0
    maxima[0x19] = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(maxima[0x19]), _mm_set_ss(scaleX * scale)));
    maxima[0x1A] = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(maxima[0x1A]), _mm_set_ss(scaleY * scale)));
    maxima[0x1B] = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(maxima[0x1B]), _mm_set_ss(scale * record[6])));
    return record;  // src: GUESS (low)
}
