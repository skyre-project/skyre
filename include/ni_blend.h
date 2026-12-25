// ni_blend.h -- what the blend interpolators share: NiQuatTransform with its "invalid" marks, the items of a blend.
#pragma once
#include <float.h>
#include "ni_math.h"
#include "types/NiInterpolator.h"

extern "C" ni_math::Point3 DAT_14331c458;       // NiPoint3::ZERO
extern "C" ni_math::Point3 DAT_1420cf250;       // the translation a new NiQuatTransform starts with, marked invalid
extern "C" ni_math::Quaternion DAT_14331dde8;   // the rotation it starts with
extern "C" ni_math::Quaternion DAT_1420cf010;   // NiQuaternion::IDENTITY

extern "C" void NiQuaternion_ctor_f8a30(ni_math::Quaternion* self, float w, float x, float y, float z);  // 140ef8a30: NiQuaternion's constructor
extern "C" ni_math::Quaternion* NiQuaternion_Conjugate(const ni_math::Quaternion* self, ni_math::Quaternion* result);  // 140ef8b10: NiQuaternion::operator-

namespace ni_blend {

using ni_math::Point3;
using ni_math::Quaternion;

const float kInvalid = -FLT_MAX;                // src: GUESS (confidence: high) (marks a part of a transform that has no value)

// src: FO4_PDB (NiQuatTransform: m_kTranslate, m_kRotate, m_fScale)
struct QuatTransform {
    Point3 translate;                   // 00
    Quaternion rotate;                  // 0C
    float scale;                        // 1C

    __forceinline bool HasTranslate() const { return translate.x != kInvalid; }
    __forceinline bool HasRotate() const { return rotate.x != kInvalid; }
    __forceinline bool HasScale() const { return scale != kInvalid; }
    __forceinline bool IsInvalid() const { return !HasScale() && !HasRotate() && !HasTranslate(); }
};
static_assert(sizeof(QuatTransform) == 0x20, "QuatTransform layout");

static __forceinline QuatTransform NewTransform() { return { DAT_1420cf250, DAT_14331dde8, kInvalid }; }

// src: FO4_PDB (NiBlendInterpolator::InterpArrayItem)
struct InterpArrayItem {
    NiInterpolator* interpolator;       // 00
    float weight;                       // 08
    float normalizedWeight;             // 0C
    char priority;                      // 10
    float easeSpinner;                  // 14
    float updateTime;                   // 18
};
static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem layout");

// src: FO4_PDB (NiBlendAccumTransformInterpolator::AccumArrayItem)
struct AccumArrayItem {
    float lastTime;                     // 00
    QuatTransform lastValue;            // 04
    QuatTransform deltaValue;           // 24
    ni_math::Matrix3 referenceFrame;    // 44
};
static_assert(sizeof(AccumArrayItem) == 0x68, "AccumArrayItem layout");

static __forceinline Quaternion MakeQuaternion(float w, float x, float y, float z)
{
    Quaternion q;
    NiQuaternion_ctor_f8a30(&q, w, x, y, z);
    return q;
}

static __forceinline Quaternion Scaled(const Quaternion& q, float s) { return MakeQuaternion(q.w * s, q.x * s, q.y * s, q.z * s); }

static __forceinline Quaternion Negated(const Quaternion& q)
{
    Quaternion result;
    return *NiQuaternion_Conjugate(&q, &result);
}

static __forceinline void Normalize(Quaternion& q)
{
    const float inverseLength = 1.0f / ni_math::Sqrt(ni_math::Dot(q, q));
    q.w *= inverseLength;
    q.x *= inverseLength;
    q.y *= inverseLength;
    q.z *= inverseLength;
}

static __forceinline void Add(Quaternion& sum, const Quaternion& q)
{
    sum.w += q.w;
    sum.x += q.x;
    sum.y += q.y;
    sum.z += q.z;
}

}  // namespace ni_blend
