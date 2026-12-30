// name: NiQuatTransform::HierApply  // src: LE_MAP (?HierApply@NiQuatTransform@@QBE?AV1@ABV1@@Z, grow rv6 G1)
// NiTransform composition: out = parent(a1) * child(a3) with -FLT_MAX marking invalid components.
// Layout (floats): [0..2] translate, [3..6] rotation quaternion, [7] scale. out = a2.
#include <string.h>
#include <xmmintrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names
struct NiQuaternion;

namespace {
// Struct_140f5fe60_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5fe60_out {
    unsigned char _pad_0[0x10];
    unsigned int rotationX;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f5fe60_out) == 0x14, "Struct_140f5fe60_out layout");
}

extern "C" char DAT_1420cf250[];  // identity translate (3 floats)
extern "C" char DAT_14331dde8[];  // identity quaternion (16 bytes)
extern "C" char DAT_1420ced98[];  // identity 3x3 matrix, first 32 bytes
extern "C" char DAT_1420cedb8[];  // identity 3x3 matrix, last float
extern "C" NiQuaternion* NiQuaternion_multiply_f96e0(void* qa, void* out, void* qb);  // 140ef96e0
extern "C" void NiQuaternion_ToRotation(void* q, void* mat);  // 1402fbdf0

namespace {
__forceinline float invalidMark() {
    unsigned b = 0xFF7FFFFF;
    return *(float*)&b;
}
}

extern "C" float* sub_140f5fe60(float* parent /* src: GUESS (medium) */, float* out /* src: GUESS (high) */, float* child /* src: GUESS (medium) */) {
    const float INV = -3.4028234663852886e+38f;
    memcpy(out, g_NiBlendAccumTransformInterpolator_CalculateValue_float, 12);
    memcpy(out + 3, g_NiQuaternion, 16);
    out[7] = INV;
    float parentScale = parent[7];  // src: GUESS (medium)
    float scaleProduct = 1.0f;  // src: GUESS (medium)
    float scaleOut;  // src: GUESS (medium)
    if (parentScale == INV || child[7] == INV) {
        scaleOut = INV;
    } else {
        scaleProduct = child[7] * parentScale;
        scaleOut = scaleProduct;
    }
    out[7] = scaleOut;
    bool parentRotInvalid = parent[4] == INV;  // src: GUESS (medium)
    float rotMat[9];  // src: GUESS (medium)
    memcpy(rotMat, NiMatrix3_IDENTITY, 32);
    memcpy(rotMat + 8, g_Sun_Update_float_2, 4);
    if (parentRotInvalid || child[4] == INV) {
        ((Struct_140f5fe60_out*)out)->rotationX = 0xFF7FFFFF;
    } else {
        float quat[4];  // src: GUESS (medium)
        NiQuaternion_multiply_f96e0(parent + 3, quat, child + 3);
        float sum = ((quat[0] * quat[0] + quat[1] * quat[1]) + quat[2] * quat[2]) + quat[3] * quat[3];  // src: GUESS (low)
        float inv = 1.0f / _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sum)));  // src: GUESS (low)
        out[3] = quat[0] * inv;
        out[4] = quat[1] * inv;
        out[5] = quat[2] * inv;
        out[6] = quat[3] * inv;
        NiQuaternion_ToRotation(parent + 3, rotMat);
    }
    float parentX = parent[0];  // src: GUESS (medium)
    float childX;  // src: GUESS (medium)
    if (parentX == INV || (childX = child[0]) == INV) {
        *(unsigned*)out = 0xFF7FFFFF;
    } else {
        float childY = child[1];  // src: GUESS (medium)
        float rotX = (((childY * rotMat[1]) + (childX * rotMat[0])) + (child[2] * rotMat[2])) * scaleProduct;  // src: GUESS (low)
        float rotZ = ((((childY * rotMat[7]) + (childX * rotMat[6])) + (child[2] * rotMat[8])) * scaleProduct) + parent[2];  // src: GUESS (low)
        out[1] = ((((childY * rotMat[4]) + (childX * rotMat[3])) + (child[2] * rotMat[5])) * scaleProduct) + parent[1];
        out[2] = rotZ;
        out[0] = rotX + parentX;
    }
    return out;
}
