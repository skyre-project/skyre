// AnimationSystemUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationSystemUtils.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with AnimationSystemUtils.cpp.
#include "types/AnimationSystemUtils.h"
#include "global_names.h"  // global names
// Accumulates per-element transformed vectors (scale, optional negate) from a1's array into out triple a3.
// Opaque_140548d60_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140548d60_obj;
namespace {
// Struct_140548d60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140548d60_self {
    unsigned char _pad_0[0x8];
    void* clips;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int clipCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140548d60_self) == 0x20, "Struct_140548d60_self layout");
}
namespace {
// Struct_140548d60_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140548d60_base {
    unsigned char _pad_0[0x8];
    void* animationData;                        // 08  src: GUESS (medium)
    float playbackSpeed;                        // 10  src: GUESS (low)
    float weight;                        // 14  src: GUESS (medium)
    unsigned char isMirrored;                // 18  src: GUESS (low)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140548d60_base) == 0x20, "Struct_140548d60_base layout");
}
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" unsigned long long BoundAnimationData_GetTranslationAtTime(void* obj, float scale, void* out);  // 14053ff70

// sub_140548d60  name: AnimationSystemUtils::GetTranslationFromClipData  // src: FO4_PDB (?GetTranslationFromClipData@AnimationSystemUtils@@YAXAEBV?$BSScrapArray@UUtilsClipData@AnimationSystemUtils@@@@MAEAVNiPoint3@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 2.6 above the next one)
// Accumulates per-element transformed vectors (scale, optional negate) from a1's array into out triple a3.
// static
void AnimationSystemUtils::GetTranslationFromClipData_140548d60(void* owner__p, float scale /* src: GUESS (high) */, float* outVec /* src: GUESS (medium) */) {
    SKD_FN(140548d60);
    Struct_140548d60_self* owner /* src: GUESS (medium) */ = (Struct_140548d60_self*)owner__p;
    Struct_140548d60_self* self = owner;  // src: GUESS (medium)
    float* out = outVec;  // src: GUESS (medium)
    out[0] = *(float*)NiPoint3_ZERO;
    out[1] = *(float*)g_HighProcessData_ctor_float;
    out[2] = *(float*)g_HighProcessData_ctor_float_2;
    unsigned i = 0;  // src: GUESS (high)
    for (; i < self->clipCount; ++i) {
        unsigned idx = i;  // src: GUESS (high)
        Struct_140548d60_base* base = (Struct_140548d60_base*)((char*)self->clips + (size_t)(idx << 5));  // src: GUESS (medium)
        Opaque_140548d60_obj* obj = (Opaque_140548d60_obj*)base->animationData;  // src: GUESS (medium)
        if (obj) {
            float tmp[3];  // src: GUESS (medium)
            tmp[0] = *(float*)NiPoint3_ZERO;
            tmp[1] = *(float*)g_HighProcessData_ctor_float;
            tmp[2] = *(float*)g_HighProcessData_ctor_float_2;
            BoundAnimationData_GetTranslationAtTime(obj, scale * base->playbackSpeed, tmp);
            base = (Struct_140548d60_base*)((char*)self->clips + (size_t)(idx << 5));
            float s = base->weight;  // src: GUESS (medium)
            float scaledY = tmp[1] * s;  // src: GUESS (medium)
            float scaledX = s * tmp[0];  // src: GUESS (medium)
            float scaledZ = tmp[2] * s;  // src: GUESS (medium)
            tmp[0] = scaledX;
            tmp[1] = scaledY;
            tmp[2] = scaledZ;
            if (base->isMirrored)  // negate flag: flips X only
                scaledX = -scaledX;
            float accY = scaledY + out[1];  // src: GUESS (low)
            float accZ = scaledZ + out[2];  // src: GUESS (low)
            out[0] = scaledX + out[0];
            out[1] = accY;
            out[2] = accZ;
        }
    }
}
