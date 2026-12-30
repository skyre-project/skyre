// name: hkbFootIkDriver::computeError  // src: HAVOK_SDK (declared in hkbFootIkDriver.h (errorUpDownBias); lowest and highest leg error, blended by the bias)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ad6c00: min/max scan over records at a1->data+0x28 (stride 0x30), returns lerp(max,min,a2)
#include "types/Struct_140ad42b0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ad6c00_r9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad6c00_r9 {
    unsigned char _pad_0[0x28];
    float verticalError;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x5C];
    unsigned char unk88[0x8];  // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ad6c00_r9) == 0x90, "Struct_140ad6c00_r9 layout");
}
extern "C" float DAT_141b5be28;

namespace {
inline float fminl(float a, float b) { return a < b ? a : b; }
inline float fmaxl(float a, float b) { return a > b ? a : b; }
}

extern "C" float sub_140ad6c00(Struct_140ad42b0* self, float errorUpDownBias) {
    Struct_140ad6c00_r9* r9 = (Struct_140ad6c00_r9*)self->legs;
    long long rdx = self->legCount;
    long long r8 = 1;
    float unk28 = r9->verticalError;
    float minimumError = unk28;
    if (rdx > r8) {
        long long t = rdx - 1;
        if (t >= 4) {
            float* rcx = (float*)&r9->unk88;
            unsigned long long rax = ((unsigned long long)(rdx - 5) >> 2) + 1;
            r8 = 4 * (long long)rax + 1;
            do {
                float thirdValue = rcx[0xC];
                float firstMinimum = fminl(rcx[-0xC], minimumError);
                float secondValue = rcx[0];
                float firstMaximum = fmaxl(rcx[-0xC], unk28);
                float fourthValue = rcx[0x18];
                rcx += 0x30;
                float partialMinimum = fminl(thirdValue, fminl(secondValue, firstMinimum));
                float partialMaximum = fmaxl(thirdValue, fmaxl(secondValue, firstMaximum));
                minimumError = fminl(fourthValue, partialMinimum);
                unk28 = fmaxl(fourthValue, partialMaximum);
                rax -= 1;
            } while (rax);
        }
        if (r8 < rdx) {
            float* rcx = (float*)&r9->verticalError + 0xC * r8;
            rdx -= r8;
            do {
                float currentValue = *rcx;
                rcx += 0xC;
                unk28 = fmaxl(currentValue, unk28);
                minimumError = fminl(currentValue, minimumError);
                rdx -= 1;
            } while (rdx);
        }
    }
    return (float)((float)(kFloat_1_copy10 - errorUpDownBias) * unk28) + (float)(minimumError * errorUpDownBias);
}
