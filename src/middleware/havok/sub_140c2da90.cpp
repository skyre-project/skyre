// name: hkSimplexSolverSolve2d  // src: HAVOK_SDK (the library's hkpConstraintSolver.lib has it with these parameters)
// The velocity closest to the given one that keeps to two moving planes at once: along their common line, less the friction. If
// the planes are nearly parallel the answer would be too fast: then one after the other, the more important one last.
#include <stddef.h>
#include "havok_simd.h"
#include "types/hkpSimplexSolverInput.h"
#include "types/hkpSurfaceConstraintInfo.h"

using namespace hksimd;

namespace {
enum Status { kStatusOk = 0,
              kStatus3dFailure = 1,
              kStatus2dFailure = 2 };  // hkpSurfaceConstraintInteraction::hkpStatus

struct SurfaceInteraction {  // hkpSurfaceConstraintInteraction
    bool isTouched;                     // 00
    bool isStopped;                     // 01
    float surfaceTime;                  // 04
    float penaltyDistance;              // 08
    Status status;                      // 0C
};
struct SolverOutput {  // hkpSimplexSolverOutput
    __m128 position;                    // 00
    __m128 velocity;                    // 10
    float deltaTime;                    // 20
    SurfaceInteraction* interactions;   // 28
};
struct SolverInfo {  // hkSimplexSolverInfo
    unsigned char unk00[0x68];           // 00
    const hkpSimplexSolverInput* input;  // 68
    SolverOutput* output;                // 70
};
static_assert(sizeof(SurfaceInteraction) == 0x10 && offsetof(SolverOutput, interactions) == 0x28 && offsetof(SolverInfo, input) == 0x68, "SolverInfo layout");
}  // namespace

extern "C" void ConstrainPointToAsymmetricCone(const SolverInfo* info, const hkpSurfaceConstraintInfo* plane, const __m128* velocityIn, __m128* velocityOut);  // 140c2d7a0: hkSimplexSolverSolve1d

static __forceinline void SetFailed(SolverInfo* info, const hkpSurfaceConstraintInfo* plane) {
    info->output->interactions[plane - info->input->constraints].status = kStatus2dFailure;
}

static __forceinline bool IsWithin(__m128 v, const clib::hkVector4f& limits) {
    return (_mm_movemask_ps(_mm_cmplt_ps(Vec(limits), Abs(v))) & 7) == 0;
}

// How fast the common line of the two planes moves. `cross`: of their normals, `direction`: the same with length 1.
static __forceinline __m128 VelocityOfLine(const hkpSurfaceConstraintInfo& a, const hkpSurfaceConstraintInfo& b, __m128 cross, __m128 direction, __m128 inverseLength) {
    const __m128 normalA = Vec(a.plane), normalB = Vec(b.plane);
    const float alongLine = Dot3(_mm_add_ps(Vec(a.velocity), Vec(b.velocity)), direction) * 0.5f;
    const float alongA = Dot3(normalA, Vec(a.velocity));
    const float alongB = Dot3(normalB, Vec(b.velocity));
    const __m128 sum = _mm_add_ps(_mm_add_ps(Scale(Cross(normalB, direction), alongA), Scale(cross, alongLine)), Scale(Cross(direction, normalA), alongB));
    return _mm_mul_ps(sum, inverseLength);
}

extern "C" void sub_140c2da90(SolverInfo* info, const hkpSurfaceConstraintInfo* planeA, const hkpSurfaceConstraintInfo* planeB, const __m128* velocityIn, __m128* velocityOut) {
    const hkpSurfaceConstraintInfo &a = *planeA, &b = *planeB;
    const __m128 cross = Cross(Vec(a.plane), Vec(b.plane));
    const float crossSquared = Dot3(cross, cross);
    if (crossSquared > 1.1920929e-7f) {
        const hkpSimplexSolverInput& input = *info->input;
        const __m128 inverseLength = _mm_set1_ps(1.0f / Sqrt(crossSquared));
        const __m128 direction = _mm_mul_ps(cross, inverseLength);
        const __m128 velocityOfLine = VelocityOfLine(a, b, cross, direction, inverseLength);
        if (IsWithin(velocityOfLine, input.maxSurfaceVelocity)) {
            const __m128 relative = _mm_sub_ps(*velocityIn, velocityOfLine);
            const float relativeSquared = Dot3(relative, relative);
            const float up = Dot3(Vec(input.upVector), direction);
            float along = Dot3(relative, direction);
            const float extraFriction = along * up > 0.0f ? a.extraUpStaticFriction + b.extraUpStaticFriction : a.extraDownStaticFriction + b.extraDownStaticFriction;
            const float friction = ((a.staticFriction + b.staticFriction) + extraFriction * up) * 0.5f;
            const float alongSquared = along * along;
            if ((friction * friction) * (relativeSquared - alongSquared) >= alongSquared) {  // stays where it is on the line
                *velocityOut = velocityOfLine;
                return;
            }
            const float dynamicFriction = (a.dynamicFriction + b.dynamicFriction) * 0.5f;
            if (!(dynamicFriction >= 1.0f) && alongSquared > relativeSquared * 0.001f) {  // keeps a part of the speed it loses
                const float lengthening = X(Abs(_mm_set_ss(1.0f / along))) * Sqrt(relativeSquared);
                along *= lengthening * (1.0f - dynamicFriction) + dynamicFriction;
            }
            *velocityOut = _mm_add_ps(Scale(direction, along), velocityOfLine);
            return;
        }
    }
    SetFailed(info, planeA);
    SetFailed(info, planeB);
    if (a.priority <= b.priority) {
        ConstrainPointToAsymmetricCone(info, planeA, velocityIn, velocityOut);
        ConstrainPointToAsymmetricCone(info, planeB, velocityOut, velocityOut);
    } else {
        ConstrainPointToAsymmetricCone(info, planeB, velocityIn, velocityOut);
        ConstrainPointToAsymmetricCone(info, planeA, velocityOut, velocityOut);
    }
}
