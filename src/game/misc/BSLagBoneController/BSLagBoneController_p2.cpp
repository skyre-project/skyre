// BSLagBoneController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLagBoneController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSLagBoneController.cpp.
#include <intrin.h>
#include "types/BSLagBoneController.h"

namespace {
// Struct_141004a70_target_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141004a70_target_2 {
    unsigned char _pad_0[0x48];
    float rotation;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_141004a70_target_2) == 0x4C, "Struct_141004a70_target_2 layout");
}

namespace {
// Struct_141004a70_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141004a70_target {
    unsigned char _pad_0[0x6C];
    float translateX;                        // 6C  src: GUESS (medium)
    float translateY;                        // 70  src: GUESS (medium)
    float translateZ;                        // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_141004a70_target) == 0x78, "Struct_141004a70_target layout");
}

namespace {
// Struct_141004a70_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141004a70_this {
    unsigned char _pad_0[0x48];
    float targetRotation;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_141004a70_this) == 0x4C, "Struct_141004a70_this layout");
}
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250

// sub_141004a70  name: BSLagBoneController::SetTargetLocalData  // src: LE_MAP (?SetTargetLocalData@BSLagBoneController@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141004a70: copy vec3 from src+0x38 into self+0x58, call sub_140ef9250 on self+0x48, then normalise the quad at self+0x48.
void BSLagBoneController::UpdateTargetTransform() {
    SKD_FN(141004a70);
    Struct_141004a70_target* target = (Struct_141004a70_target*)this->target;
    if (target) {
        float px = target->translateX;  // src: GUESS (low)
        float py = target->translateY;  // src: GUESS (low)
        float pz = target->translateZ;  // src: GUESS (low)
        this->localPosition.x = px;
        this->localPosition.y = py;
        this->localPosition.z = pz;
        // quaternion stored inline at this+0x48 (not a header member)
        float* quat = &((Struct_141004a70_this*)this)->targetRotation;  // src: GUESS (medium)
        NiQuaternion_FromRotation(quat, &((Struct_141004a70_target_2*)target)->rotation);
        float lenSq = quat[0] * quat[0];  // src: GUESS (medium)
        lenSq = lenSq + quat[1] * quat[1];
        lenSq = lenSq + quat[2] * quat[2];
        lenSq = lenSq + quat[3] * quat[3];
        // normalise the quad: 1 / sqrt(lenSq) broadcast and multiplied in SSE
        __m128 invLen = _mm_div_ss(_mm_set_ss(1.0f), _mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (medium)
        invLen = _mm_shuffle_ps(invLen, invLen, 0);
        __m128 quatVec = _mm_loadu_ps(quat);  // src: GUESS (medium)
        _mm_storeu_ps(quat, _mm_mul_ps(invLen, quatVec));
    }
}
