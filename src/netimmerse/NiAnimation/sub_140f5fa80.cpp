// name: NiQuatTransform::operator*  // src: LE_MAP (??DNiQuatTransform@@QBE?AV0@ABV0@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Fills a 0x20-byte record at a2 from a1 and a3 with -FLT_MAX sentinel checks; normalizes the 4-vector via sub_140ef96e0.
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names
struct NiQuaternion;

namespace {
// Struct_140f5fa80_outRec_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5fa80_outRec_2 {
    unsigned char _pad_0[0xC];
    unsigned char rotation[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5fa80_outRec_2) == 0x10, "Struct_140f5fa80_outRec_2 layout");
}

namespace {
// Struct_140f5fa80_inRec: a record only this function uses, as far as it is known; src: SHAPE (the class is NiQuatTransform, field names from there)
struct Struct_140f5fa80_inRec {
    float translate;                        // 00
    float translateY;                        // 04  src: GUESS (medium)
    float translateZ;                        // 08  src: GUESS (medium)
    unsigned char rotate[0x4];           // 0C  src: SHAPE (embedded object: address only)
    float rotateX;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x8];
    float scale;  // 1C
};
static_assert(sizeof(Struct_140f5fa80_inRec) == 0x20, "Struct_140f5fa80_inRec layout");
}

namespace {
// Struct_140f5fa80_outRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f5fa80_outRec {
    float translateX;                        // 00  src: GUESS (medium)
    float translateY;                        // 04  src: GUESS (medium)
    float baseZ;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned int rotateX;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x8];
    float scaled;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140f5fa80_outRec) == 0x20, "Struct_140f5fa80_outRec layout");
}
extern "C" float DAT_1420cf250;
extern "C" float DAT_1420cf254;
extern "C" float DAT_1420cf258;
extern "C" char DAT_14331dde8[];
extern "C" float DAT_1417f4248;
extern "C" float DAT_141b5be28;
extern "C" NiQuaternion* NiQuaternion_multiply_f96e0(void* a, void* out, void* b);  // 140ef96e0

extern "C" char* sub_140f5fa80(Struct_140f5fa80_inRec* inRec /* src: GUESS (medium) */, Struct_140f5fa80_outRec* outRec /* src: GUESS (medium) */, float* bounds /* src: GUESS (medium) */) {
    outRec->translateX = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
    outRec->translateY = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
    outRec->baseZ = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
    __m128 packedConst = _mm_loadu_ps((const float*)g_NiQuaternion);  // src: GUESS (low)
    // 0xFF7FFFFF is the bit pattern of -FLT_MAX, used as the "invalid" marker
    *(unsigned int*)&outRec->scaled = 0xFF7FFFFF;
    float sentinel = kFloat_NegMax;  // src: GUESS (medium)
    *(__m128*)((Struct_140f5fa80_outRec_2*)outRec)->rotation = packedConst;
    float scale = inRec->scale;  // src: GUESS (low)
    float scaled;  // src: GUESS (low)
    if (scale == sentinel || bounds[7] == sentinel)
        scaled = sentinel;
    else
        scaled = bounds[7] * scale;
    outRec->scaled = scaled;
    if (inRec->rotateX == sentinel || bounds[4] == sentinel) {
        outRec->rotateX = 0xFF7FFFFF;
    } else {
        __m128 axis;  // src: GUESS (low)
        NiQuaternion_multiply_f96e0(&inRec->rotate, &axis, bounds + 3);
        float* axisF = (float*)&axis;  // src: GUESS (medium)
        float lenSq = axisF[1] * axisF[1] + axisF[0] * axisF[0] + axisF[2] * axisF[2] + axisF[3] * axisF[3];  // src: GUESS (medium)
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (medium)
        float invLen = kFloat_1_copy10 / len;  // src: GUESS (medium)
        *(__m128*)((Struct_140f5fa80_outRec_2*)outRec)->rotation = _mm_set_ps(axisF[3] * invLen, axisF[2] * invLen, axisF[1] * invLen, axisF[0] * invLen);
    }
    float baseX = inRec->translate;  // src: GUESS (low)
    if (baseX == sentinel || bounds[0] == sentinel) {
        *(unsigned*)outRec = 0xFF7FFFFF;
    } else {
        float baseZ = inRec->translateZ + bounds[2];  // src: GUESS (low)
        outRec->translateY = inRec->translateY + bounds[1];
        outRec->baseZ = baseZ;
        outRec->translateX = baseX + bounds[0];
    }
    return (char*)outRec;  // src: GUESS (low)
}
