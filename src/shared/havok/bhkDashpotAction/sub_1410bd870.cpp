// name: bhkDashpotAction::GetDashpotData  // src: GUESS (confidence: low) (calls a base copy helper, then fills out+0x20..0x44 from referencedObject+0x50/0x60/0x64 and returns)
#include "types/bhkRefObject.h"
#include <intrin.h>

namespace {
// Struct_1410bd870_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410bd870_base {
    unsigned char _pad_0[0x50];
    float unk50;  // 50
    unsigned char _pad_54[0xC];
    float unk60;                        // 60
    float unk64;                        // 64
};
static_assert(sizeof(Struct_1410bd870_base) == 0x68, "Struct_1410bd870_base layout");
}

namespace {
// Struct_1410bd870_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410bd870_out {
    unsigned char _pad_0[0x20];
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
    unsigned char _pad_30[0x10];
    float unk40;                        // 40
    float unk44;                        // 44
};
static_assert(sizeof(Struct_1410bd870_out) == 0x48, "Struct_1410bd870_out layout");
}
extern "C" void bhkBinaryAction_CopyCinfo(bhkRefObject* a, void* b);  // 1410ede20

// Copies transform-like float fields from *(a1+0x10) into a2; returns *(a1+0x10).
extern "C" __int64 sub_1410bd870(bhkRefObject* self, Struct_1410bd870_out* out /* src: GUESS (medium) */) {
    // bhkRefObject::GetExtents fills the base part of out first
    bhkBinaryAction_CopyCinfo(self, out);
    Struct_1410bd870_base* base = (Struct_1410bd870_base*)self->referencedObject;  // src: GUESS (medium)
    __m128 xyzw = _mm_setzero_ps();  // src: GUESS (medium)
    if (base)
        xyzw = _mm_loadu_ps(&base->unk50);
    out->unk20 = _mm_cvtss_f32(xyzw);
    out->unk24 = _mm_cvtss_f32(_mm_shuffle_ps(xyzw, xyzw, 0x55));
    out->unk2C = _mm_cvtss_f32(_mm_shuffle_ps(xyzw, xyzw, 0xFF));
    out->unk28 = _mm_cvtss_f32(_mm_shuffle_ps(xyzw, xyzw, 0xAA));
    base = (Struct_1410bd870_base*)self->referencedObject;
    float value60 = 0.0f;  // src: GUESS (low)
    if (base)
        value60 = base->unk60;
    out->unk40 = value60;
    base = (Struct_1410bd870_base*)self->referencedObject;
    if (base)
        out->unk44 = base->unk64;
    else
        out->unk44 = 0.0f;
    return (__int64)base;
}
