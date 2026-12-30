// name: BoundAnimationData::GetTranslationAtTime  // src: GUESS (confidence: high) (evaluates the translation keys at a time into a NiPoint3, zero without keys; GetDeltaTransform uses it)
// sub_14053ff70 -- evaluate the clip channel at time t into the 3-float out: forwards to sub_1405400c0 (EvaluateVector3KeyTable) when the
// channel (tagged pointer at +0, count at +8) has more than (~flag & 1) keys, else writes the default vector
// at DAT_14331c458 (12 bytes). xmm1 (t) is passed through.
#include "global_names.h"  // global names

namespace {
// Struct_14053ff70_DAT_14331c458: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14053ff70_DAT_14331c458 {
    unsigned char _pad_0[0x4];
    float y;                        // 04  src: GUESS (low) (field of NiPoint3)
    float z;                        // 08  src: GUESS (low) (field of NiPoint3)
};
static_assert(sizeof(Struct_14053ff70_DAT_14331c458) == 0xC, "Struct_14053ff70_DAT_14331c458 layout");
}

namespace {
// Struct_14053ff70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053ff70_self {
    unsigned char _pad_0[0x8];
    unsigned int keyCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14053ff70_self) == 0xC, "Struct_14053ff70_self layout");
}
extern "C" char DAT_14331c458[];
extern "C" unsigned long long EvaluateVector3KeyTable(char* self, float t, float* out, void* scratch);  // 1405400c0

extern "C" unsigned long long sub_14053ff70(Struct_14053ff70_self* self, float t /* src: GUESS (high) */, float* out /* src: GUESS (high) */) {
    char scratch;  // src: GUESS (low)
    unsigned threshold = (unsigned)(~(unsigned)*(unsigned char*)self) & 1;  // src: GUESS (medium)
    if (self->keyCount > threshold)
        return EvaluateVector3KeyTable((char*)self, t, out, &scratch);
    out[0] = *(float*)(NiPoint3_ZERO);
    out[1] = ((Struct_14053ff70_DAT_14331c458*)NiPoint3_ZERO)->y;
    out[2] = ((Struct_14053ff70_DAT_14331c458*)NiPoint3_ZERO)->z;
    return threshold;  // src: GUESS (low)
}
