// name: hkQuaternion::getAngle  // src: GUESS (confidence: low) (the closest library function by callees, constants and strings (score 0.400))
// locals: src: GUESS (confidence: medium) (named from their use)
#include <math.h>

namespace {
// Struct_1410cef50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410cef50_a1 {
    unsigned char _pad_0[0x1C];
    float maxAngle;  // 1C  src: GUESS (medium)
    unsigned char _pad_20[0x34];
    int mode;  // 54  src: GUESS (low)
};
static_assert(sizeof(Struct_1410cef50_a1) == 0x58, "Struct_1410cef50_a1 layout");
}

namespace {
// Struct_1410cef50_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410cef50_a4 {
    unsigned char _pad_0[0x1C];
    float w;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410cef50_a4) == 0x20, "Struct_1410cef50_a4 layout");
}

namespace {
// Struct_1410cef50_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410cef50_a5 {
    unsigned char _pad_0[0x1C];
    float w;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410cef50_a5) == 0x20, "Struct_1410cef50_a5 layout");
}
// sub_1410cef50: returns true unless a1->0x54==1 and max(|2*acos-based angle of a4|, |...of a5|) > a1->0x1c
extern "C" float acosf_a98fa(float);  // 1415a98fa

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1410cef50(Struct_1410cef50_a1* self, char* unusedArg1 /* src: GUESS (low) */, char* unusedArg2 /* src: GUESS (low) */, Struct_1410cef50_a4* rotationA /* src: GUESS (medium) */, Struct_1410cef50_a5* rotationB /* src: GUESS (medium) */) {
    if (self->mode != 1)
        return true;
    float angleB = 0.0f;
    float cosineA = fabsf(rotationA->w);
    float halfAngleA;
    if (fabsf(cosineA) < 1.0f)
        halfAngleA = acosf_a98fa(cosineA);
    else if (cosineA <= 0.0f)
        halfAngleA = 3.1415927f;
    else
        halfAngleA = 0.0f;
    float cosineB = fabsf(rotationB->w);
    float angleA = fabsf(halfAngleA * 2.0f);
    if (fabsf(cosineB) < 1.0f)
        angleB = acosf_a98fa(cosineB);
    else if (cosineB <= 0.0f)
        angleB = 3.1415927f;
    float m = fabsf(angleB * 2.0f);
    float r = m > angleA ? m : angleA;
    return r <= self->maxAngle;
}
