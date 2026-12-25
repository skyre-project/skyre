// name: hkbCombineTransformsModifier::modify  // src: LE_MAP (?modify@hkbCombineTransformsModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbCombineTransformsModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditionally sign-flips 4 SSE vectors in *a1 and tail-dispatches to sub_140b27140 with operand order by byte +0xb2.
#include "types/hkbCombineTransformsModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b27060_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b27060_p_2 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b27060_p_2) == 0x68, "Struct_140b27060_p_2 layout");
}

extern "C" long long hkbCombineTransformsModifierUtils_modifyInternal(void* a, void* b, void* c, void* d, long long e, long long f);  // 140b27140
extern "C" char DAT_141864da0[];
extern "C" char DAT_1418ea790[];

extern "C" long long sub_140b27060(hkbCombineTransformsModifier* p) {
    unsigned char unkB2 = p->invertResult;
    int needsFlip = 0;
    __m128 v3 = *(__m128*)&p->leftTranslation;
    __m128 leftRotation = *(__m128*)&p->leftRotation;
    int invertsRight = unkB2 != 0;
    if ((p->invertLeftTransform != 0) != invertsRight) {
        v3 = _mm_xor_ps(v3, *(const __m128*)kMask_AllS);
        leftRotation = _mm_xor_ps(leftRotation, *(const __m128*)kMask_SSS0);
    }
    bool keepsLeft = p->invertRightTransform == 0;
    __m128 v14 = leftRotation;
    __m128 translation = *(__m128*)&p->rightRotation;
    needsFlip = !keepsLeft;
    __m128 v15 = v3;
    __m128 rightRotation = *(__m128*)&p->rightTranslation;
    if (needsFlip != invertsRight) {
        rightRotation = _mm_xor_ps(rightRotation, *(const __m128*)kMask_AllS);
        translation = _mm_xor_ps(translation, *(const __m128*)kMask_SSS0);
    }
    __m128 v12 = translation;
    long long unk60 = (long long)((Struct_140b27060_p_2*)p)->unk60;
    __m128 v13 = rightRotation;
    long long unk50 = (long long)((Struct_140b27060_p_2*)p)->unk50;
    if (unkB2)
        return hkbCombineTransformsModifierUtils_modifyInternal(&v13, &v12, &v15, &v14, unk50, unk60);
    else
        return hkbCombineTransformsModifierUtils_modifyInternal(&v15, &v14, &v13, &v12, unk50, unk60);
}
