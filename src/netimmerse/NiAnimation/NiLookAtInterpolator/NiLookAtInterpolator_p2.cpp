// NiLookAtInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiLookAtInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiLookAtInterpolator.cpp.
#include "ni_blend.h"
#include "types/NiAVObject.h"
#include "types/NiLookAtInterpolator.h"
#include "global_names.h"  // global names
using ni_blend::QuatTransform;
using ni_math::Matrix3;
using ni_math::Point3;
extern "C" Point3 DAT_1420ced58;
extern "C" Point3 DAT_1420ced68;
extern "C" Matrix3 DAT_1420ced98;
extern "C" Matrix3* NiMatrix3_TransposeTimes(const Matrix3* self, Matrix3* result, const Matrix3* other);
extern "C" void NiQuaternion_FromRotation(void* self, const void* rotation);
extern "C" __m128 sincosf_a8050(float angle);
// 1415a8050: { sine, cosine }
namespace {
using namespace ni_math;

// the members of NiLookAtInterpolator::flags  src: GUESS (high)
const unsigned kFlip = 1;
enum Axis { kAxisX,
            kAxisY,
            kAxisZ };
__forceinline unsigned AxisOf(unsigned flags) { return flags >> 1 & 3; }

__forceinline void Invalidate(QuatTransform& transform) {
    transform.translate.x = ni_blend::kInvalid;
    transform.rotate.x = ni_blend::kInvalid;
    transform.scale = ni_blend::kInvalid;
}

__forceinline bool IsVertical(const Point3& direction) {
    return (direction.z < 1.001f && direction.z > 0.999f) || (direction.z > -1.001f && direction.z < -0.999f);
}

// the direction at right angles to the given one that is closest to straight up
__forceinline Point3 UpFor(const Point3& direction) {
    if (IsVertical(direction))
        return Unitized(NiPoint3_UNIT_Y - direction * direction.y);
    return Unitized(g_BSCubeMapCamera_SetFace_float_6 - direction * direction.z);
}

__forceinline void SetColumns(Matrix3& matrix, const Point3& x, const Point3& y, const Point3& z) {
    matrix = {{{x.x, y.x, z.x}, {x.y, y.y, z.y}, {x.z, y.z, z.z}}};
}

// the rotation that lets the chosen axis point along the direction; a fourth axis does not exist and leaves the matrix as it is
__forceinline void SetLookRotation(Matrix3& rotation, Point3 direction, unsigned flags) {
    const Point3 up = UpFor(direction);
    if (!(flags & kFlip))
        direction = -direction;
    const Point3 side = Cross(up, direction);
    switch (AxisOf(flags)) {
    case kAxisX:
        SetColumns(rotation, direction, up, -side);
        break;
    case kAxisY:
        SetColumns(rotation, side, direction, -up);
        break;
    case kAxisZ:
        SetColumns(rotation, side, up, direction);
        break;
    }
}

__forceinline void Roll(Matrix3& rotation, float angle) {
    const __m128 sineCosine = sincosf_a8050(-angle);  // src: GUESS (high)
    const float sine = _mm_cvtss_f32(sineCosine);
    const float cosine = _mm_cvtss_f32(_mm_shuffle_ps(sineCosine, sineCosine, 1));
    for (auto& row : rotation.entry) {
        const float x = row[0];
        const float y = row[1];
        row[0] = x * cosine - y * sine;
        row[1] = y * cosine + x * sine;
    }
}
}

// sub_140f80500  name: NiLookAtInterpolator::Update  // src: LE_MAP (?Update@NiLookAtInterpolator@@UAE_NMPAVNiObjectNET@@AAVNiQuatTransform@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiLookAtInterpolator::Update1)
// sub_140f80500: turns the target so that one of its axes points at another object. Three interpolators may give it the
// translation, a roll around the axis and the scale.
bool NiLookAtInterpolator::Update(float time /* src: GUESS (high) */, NiAVObject* target /* src: GUESS (high) */, void* value__p) {
    SKD_FN(140f80500);
    QuatTransform* value /* src: GUESS (high) */ = (QuatTransform*)value__p;
    const float kMinSquaredDistance = 0.001f;  // src: GUESS (high)

    QuatTransform& current = (QuatTransform&)this->transformValueTranslate;  // src: GUESS (high)
    if (!this->pkLookAt) {
        Invalidate(*value);
        Invalidate(current);
        return false;
    }

    NiInterpolator* const translateInterpolator = this->interpolators[0];
    NiInterpolator* const rollInterpolator = this->interpolators[1];
    NiInterpolator* const scaleInterpolator = this->interpolators[2];
    const NiAVObject* const parent = (const NiAVObject*)target->parent;
    const Point3 lookAt = this->pkLookAt->world.translate;

    Point3 translate = {0.0f, 0.0f, 0.0f};
    if (translateInterpolator) {
        if (!translateInterpolator->Update3(time, target, &translate)) {
            Invalidate(current);
            return false;
        }
        current.translate = translate;
    } else {
        translate = target->local.translate;
    }

    Matrix3 parentRotation = NiMatrix3_IDENTITY;
    Point3 position = translate;  // src: GUESS (high) in the world
    if (parent) {
        parentRotation = parent->world.rotate;
        position = Transform(parent->world, translate);
    }

    Matrix3 rotation;
    const Point3 offset = lookAt - position;
    if (Dot(offset, offset) < kMinSquaredDistance) {
        rotation = {{{1.0f, 0.0f, 0.0f}, {0.0f, 1.0f, 0.0f}, {0.0f, 0.0f, 1.0f}}};
    } else {
        SetLookRotation(rotation, Unitized(offset), this->flags);
        Matrix3 local;
        rotation = *NiMatrix3_TransposeTimes(&parentRotation, &local, &rotation);
        if (rollInterpolator) {
            float roll;
            if (!rollInterpolator->Update5(time, target, &roll)) {
                Invalidate(current);
                return false;
            }
            Roll(rotation, roll);
        }
    }

    ni_math::Quaternion rotate;
    NiQuaternion_FromRotation(&rotate, &rotation);
    current.rotate = rotate;

    if (scaleInterpolator) {
        float scale;
        if (!scaleInterpolator->Update5(time, target, &scale)) {
            Invalidate(current);
            return false;
        }
        current.scale = scale;
    }

    if (current.IsInvalid()) {
        Invalidate(*value);
        return false;
    }
    *value = current;
    this->lastTime = time;
    return true;
}
