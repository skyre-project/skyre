// name: hkpPointToPathConstraintData::buildJacobian  // src: LE_MAP (matching code,  vtable slot 0xf of hkpPointToPathConstraintData; matching code,  agrees)
// sub_140b73a80: builds the solver rows that keep body A's pivot on the path of body B: an optional friction row along the
// tangent, two linear rows across it, angular rows by the constrained DOF type, and the end limits when the path is not closed.
#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// a hkTransform: three rotation columns and the translation; src: SHAPE
struct Struct_140b73a80_transform {
    __m128 col[4];  // 00 rotation columns, 30 translation
};
static_assert(sizeof(Struct_140b73a80_transform) == 0x40, "Struct_140b73a80_transform layout");

// the constraint runtime this function writes the path parameter into; src: SHAPE
struct Struct_140b73a80_runtime {
    unsigned char _pad_0[0x38];
    float parametricPosition;  // 38  // src: GUESS (confidence: medium) (in/out of the path's nearest point search)
};
static_assert(offsetof(Struct_140b73a80_runtime, parametricPosition) == 0x38, "runtime layout");

// the part of hkpConstraintQueryIn this function uses; src: SHAPE
struct Struct_140b73a80_queryIn {
    unsigned char _pad_0[0x40];
    Struct_140b73a80_transform* transformA;  // 40  // src: GUESS (confidence: medium) (world transform of body A)
    Struct_140b73a80_transform* transformB;  // 48  // src: GUESS (confidence: medium) (world transform of body B)
    unsigned char _pad_50[0x28];
    Struct_140b73a80_runtime* runtime;  // 78  // src: GUESS (confidence: medium) (constraint runtime)
};
static_assert(sizeof(Struct_140b73a80_queryIn) == 0x80, "Struct_140b73a80_queryIn layout");
static_assert(offsetof(Struct_140b73a80_queryIn, runtime) == 0x78, "queryIn runtime");

// the constraint data (this); src: SHAPE
struct Struct_140b73a80_data {
    unsigned char _pad_0[0x30];
    void* path;                         // 30  // src: GUESS (confidence: high) (hkpParametricCurve, all path queries go to it)
    float maxFrictionForce;             // 38  // src: GUESS (confidence: medium) (friction row only when > 0)
    signed char angularConstrainedDof;  // 3C  // src: GUESS (confidence: medium) (>1 adds two angular rows, 3 adds a third)
    unsigned char _pad_3d[0x3];
    Struct_140b73a80_transform transformA;  // 40  // src: GUESS (confidence: medium) (pivot frame in body A)
    Struct_140b73a80_transform transformB;  // 80  // src: GUESS (confidence: medium) (path frame in body B)
};
static_assert(sizeof(Struct_140b73a80_data) == 0xC0, "Struct_140b73a80_data layout");
static_assert(offsetof(Struct_140b73a80_data, angularConstrainedDof) == 0x3C, "data dof");
static_assert(offsetof(Struct_140b73a80_data, transformB) == 0x80, "data transformB");

// input of the 1d friction row builder; src: SHAPE
struct alignas(16) Struct_140b73a80_frictionInfo {
    float pivot[4];                     // 00
    __m128 direction;                   // 10
    float maxFrictionForce;             // 20
    unsigned char _pad_24[0x4];
    Struct_140b73a80_runtime* runtime;  // 28
};
static_assert(sizeof(Struct_140b73a80_frictionInfo) == 0x30, "Struct_140b73a80_frictionInfo layout");

// input of the 1d linear bilateral row builder; src: SHAPE
struct Struct_140b73a80_linearInfo {
    __m128 pivotA;                      // 00
    __m128 pivotB;                      // 10
    __m128 axis;                        // 20
};
static_assert(sizeof(Struct_140b73a80_linearInfo) == 0x30, "Struct_140b73a80_linearInfo layout");

// input of the 1d angular row builder; src: SHAPE
struct Struct_140b73a80_angularInfo {
    __m128 zeroErrorAxisA;              // 00
    __m128 constrainedAxis;             // 10
    __m128 perpZeroErrorAxis;           // 20
};
static_assert(sizeof(Struct_140b73a80_angularInfo) == 0x30, "Struct_140b73a80_angularInfo layout");

// input of the 1d linear limit row builder; src: SHAPE
struct Struct_140b73a80_limitInfo {
    __m128 pivotA;                      // 00
    __m128 pivotB;                      // 10
    __m128 axis;                        // 20
    float minimum;                      // 30
    float maximum;                      // 34
    unsigned char _pad_38[0x8];
};
static_assert(sizeof(Struct_140b73a80_limitInfo) == 0x40, "Struct_140b73a80_limitInfo layout");
}

extern "C" void hkBeginConstraints(void* in, void* out, void* runtime, int atomCount);  // 140c228b0
extern "C" void hkTransform_setMul(void* dst, void* a, void* b);  // 140aa43a0
extern "C" void hkVector4_setRotatedDir(void* result, const void* rotation, const void* v);  // 140aa7180
extern "C" void hkVector4_setTransformedPos_a71c0(void* dst, void* m, void* v);  // 140aa71c0
extern "C" void hkVector4_setTransformedInversePos(void* dst, void* m, void* v);  // 140aa7200
extern "C" void buildLinearJacobian_23430(void* info, void* in, void* out);  // 140c23430
extern "C" void hk1dAngularBilateralConstraintBuildJacobian(void* info, void* in, void* out);  // 140c23a40
extern "C" void hkBilateralConstraintBuildJacobian(void* info, void* in, void* out);  // 140c23b50
extern "C" void hk1dLinearFrictionBuildJacobian(void* info, void* in, void* out);  // 140c23e50

extern "C" __m128 DAT_1419ba680;  // first helper axis
extern "C" __m128 DAT_1419ba7e0;  // second helper axis
extern "C" __m128 DAT_141b5c730;  // float sign flip mask
extern "C" __m128 DAT_141864da0;  // vector sign flip mask
extern "C" float DAT_141b5be14;  // 0.5
extern "C" float DAT_141b5be60;  // 3.0

namespace {
typedef float (*NearestPointFn)(void* self, float param, const __m128* point, __m128* pointOnPath);
typedef void (*VectorAtFn)(void* self, float param, __m128* out);
typedef float (*FloatFn)(void* self);
typedef float (*LengthFn)(void* self, float param);
typedef char* (*IsClosedFn)(void* self, char* result);

template <typename F>
__forceinline F PathSlot(void* path, size_t offset) {
    return *(F*)(*(char**)path + offset);
}

__forceinline __m128 Cross(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xC9), _mm_shuffle_ps(b, b, 0xD2)),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, 0xD2), _mm_shuffle_ps(b, b, 0xC9)));
}

__forceinline float LengthSquared3(__m128 v) {
    __m128 sq = _mm_mul_ps(v, v);
    return _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0x55)) + _mm_cvtss_f32(sq) + _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0xAA));
}

__forceinline __m128 Normalize3(__m128 v) {
    float lengthSq = LengthSquared3(v);
    float r = _mm_cvtss_f32(_mm_rsqrt_ss(_mm_set_ss(lengthSq)));
    float scale = (kFloat_0p5_copy3 * r) * (kFloat_3_copy2 - lengthSq * r * r);
    if (lengthSq == 0.0f)
        scale = 0.0f;
    return _mm_mul_ps(v, _mm_set1_ps(scale));
}
}

extern "C" void sub_140b73a80(Struct_140b73a80_data* self /* src: GUESS (high) */, Struct_140b73a80_queryIn* in /* src: GUESS (high) */,
                              void* out /* src: GUESS (high) */) {
    hkBeginConstraints(in, out, in->runtime, 8);

    Struct_140b73a80_transform pathInWorld;
    hkTransform_setMul(&pathInWorld, in->transformB, &self->transformB);
    Struct_140b73a80_transform pivotInWorld;
    hkTransform_setMul(&pivotInWorld, in->transformA, &self->transformA);
    Struct_140b73a80_runtime* runtime = in->runtime;

    // Nearest point of the path to pivot A, in path space and in world space.
    __m128 work;
    hkVector4_setTransformedInversePos(&work, &pathInWorld, &pivotInWorld.col[3]);
    void* path = self->path;
    runtime->parametricPosition = PathSlot<NearestPointFn>(path, 0x20)(path, runtime->parametricPosition, &work, &work);
    __m128 pointOnPath;
    hkVector4_setTransformedPos_a71c0(&pointOnPath, &pathInWorld, &work);

    path = self->path;
    PathSlot<VectorAtFn>(path, 0x28)(path, runtime->parametricPosition, &work);
    __m128 tangent;
    hkVector4_setRotatedDir(&tangent, &pathInWorld, &work);

    // Two directions across the tangent.
    __m128 cross1 = Cross(tangent, kVec4_1_copy3);
    __m128 cross2 = Cross(tangent, kVec4_1_0_0_0_copy2);
    __m128 perpA = Normalize3(LengthSquared3(cross1) < LengthSquared3(cross2) ? cross2 : cross1);
    __m128 perpB = Cross(tangent, perpA);

    path = self->path;
    float distance = PathSlot<LengthFn>(path, 0x40)(path, runtime->parametricPosition);
    __m128 negDistance = _mm_xor_ps(_mm_set_ss(distance), kMask_AllS_copy3);
    __m128 pathOrigin = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(negDistance, negDistance, 0), tangent), pivotInWorld.col[3]);

    if (self->maxFrictionForce > 0.0f) {
        Struct_140b73a80_frictionInfo friction;
        friction.direction = tangent;
        friction.pivot[0] = _mm_cvtss_f32(pathOrigin);
        friction.pivot[1] = _mm_cvtss_f32(_mm_shuffle_ps(pathOrigin, pathOrigin, 0x55));
        friction.pivot[3] = _mm_cvtss_f32(_mm_shuffle_ps(pathOrigin, pathOrigin, 0xFF));
        friction.pivot[2] = _mm_cvtss_f32(_mm_shuffle_ps(pathOrigin, pathOrigin, 0xAA));
        friction.maxFrictionForce = self->maxFrictionForce;
        friction.runtime = runtime;
        hk1dLinearFrictionBuildJacobian(&friction, in, out);
    }

    Struct_140b73a80_linearInfo linear;
    linear.pivotA = pivotInWorld.col[3];
    linear.pivotB = pointOnPath;
    linear.axis = perpA;
    buildLinearJacobian_23430(&linear, in, out);
    linear.axis = perpB;
    buildLinearJacobian_23430(&linear, in, out);

    if (self->angularConstrainedDof > 1) {
        Struct_140b73a80_angularInfo angular;
        angular.zeroErrorAxisA = tangent;
        angular.constrainedAxis = pivotInWorld.col[1];
        angular.perpZeroErrorAxis = pivotInWorld.col[2];
        hk1dAngularBilateralConstraintBuildJacobian(&angular, in, out);
        angular.constrainedAxis = _mm_xor_ps(pivotInWorld.col[2], kMask_AllS);
        angular.perpZeroErrorAxis = pivotInWorld.col[1];
        hk1dAngularBilateralConstraintBuildJacobian(&angular, in, out);

        if (self->angularConstrainedDof == 3) {
            path = self->path;
            PathSlot<VectorAtFn>(path, 0x48)(path, runtime->parametricPosition, &work);
            __m128 binormal;
            hkVector4_setRotatedDir(&binormal, &pathInWorld, &work);
            angular.zeroErrorAxisA = pivotInWorld.col[2];
            angular.constrainedAxis = pivotInWorld.col[0];
            angular.perpZeroErrorAxis = _mm_xor_ps(binormal, kMask_AllS);
            hk1dAngularBilateralConstraintBuildJacobian(&angular, in, out);
        }
    }

    // An open path: limit the pivot between the start and the end of the path.
    char closed;
    path = self->path;
    if (!*PathSlot<IsClosedFn>(path, 0x50)(path, &closed)) {
        Struct_140b73a80_limitInfo limit;
        limit.pivotA = pivotInWorld.col[3];
        limit.pivotB = pathOrigin;
        path = self->path;
        limit.minimum = PathSlot<LengthFn>(path, 0x40)(path, PathSlot<FloatFn>(path, 0x30)(path));
        path = self->path;
        limit.maximum = PathSlot<LengthFn>(path, 0x40)(path, PathSlot<FloatFn>(path, 0x38)(path));
        limit.axis = tangent;
        hkBilateralConstraintBuildJacobian(&limit, in, out);
    }
}
