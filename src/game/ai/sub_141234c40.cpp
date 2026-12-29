// name: MovementSelectIdleUtils::SelectClosestIdleToPath  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// MovementSelectIdleUtils::SelectClosestIdleToPath evaluation helper
#include "types/IMovementState.h"
#include "types/IMovementSelectIdle.h"
#include "types/IMovementQueryPathFollowing.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct NiPoint3;

// Opaque_141234c40_outResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141234c40_outResult;

namespace {
struct M3 {
    char data[0x38];
};

struct SelectClosestIdleToPath {
    void* vftable;
    void* a1;
    void* a3;
    void* a2;
    float a5;
    float a6;
    float a7;
    int pad;
};

struct Context50 {
    void* a1;
    void* a3;
    float pos[3];
    float rot[3];
    float a4;
    float a6;
};

struct Out40 {
    int f0;
    float f4;
    float f8;
    float fc;
    float m[12];
    uint64_t f40;
    int f48;
    int pad;
};

struct Vec3 {
    float x, y, z;
};

struct Rot4 {
    uint64_t xy;
    float z;
    int pad;
};

struct EHGuard {
    void* p;
    __forceinline EHGuard() : p(nullptr) {}
    __forceinline ~EHGuard() {
        if (p) {
            ((IMovementSelectIdle*)p)->FlushIdle();  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}  // namespace

extern "C" void MovementUtils_ComputeRotationFromEulerAngles(float param_1, float param_2, float param_3, void* param_4);  // 14120e350
extern "C" void MovementUtils_ComputeHeadingFromVector(const NiPoint3* a);  // 14120e4a0
extern "C" char MovementSelectIdleUtils_ComputeRelativeIdleTransform(void* self, void* out);  // 141236ad0
extern "C" void MovementCorrection_SetupCorrectionTargetPosVelAndIdle(void* a1, void* block, void* a3, void* a4, void* a5, void* a6);  // 141218a40

extern "C" char vtbl_141aca0e0[];
extern "C" float DAT_1418c1508;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" char DAT_14331c458[];

namespace {
__forceinline float call_14120e4a0(char* a) {
    return ((float (*)(char*))MovementUtils_ComputeHeadingFromVector)(a);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_141234c40(
    void* owner /* src: GUESS (medium) */,
    IMovementSelectIdle* selector /* src: GUESS (medium) */,
    IMovementQueryPathFollowing* target /* src: GUESS (medium) */,
    float speed /* src: GUESS (medium) */,
    float scoreA /* src: GUESS (low) */,
    float maxDist /* src: GUESS (medium) */,
    float scoreB /* src: GUESS (low) */,
    float* outVec /* src: GUESS (medium) */,
    Opaque_141234c40_outResult* outResult /* src: GUESS (medium) */) {
    EHGuard eh;
    bool res = false;

    Context50 ctx;
    ctx.a1 = owner;
    ctx.a3 = target;
    ctx.pos[0] = 0.0f;
    ctx.pos[1] = 0.0f;
    ctx.pos[2] = 0.0f;
    ctx.rot[0] = 0.0f;
    ctx.rot[1] = 0.0f;
    ctx.rot[2] = 0.0f;

    ((IMovementState*)owner)->DoGetLocation((clib::NiPoint3*)ctx.pos);
    ((IMovementState*)ctx.a1)->DoGetEulerAngles((clib::NiPoint3*)ctx.rot);

    ctx.a4 = speed;
    ctx.a6 = maxDist;

    Out40 out40;
    *(uint64_t*)&out40.f4 = 0;
    out40.fc = 0.0f;
    for (int i = 0; i < 12; ++i) out40.m[i] = 0.0f;
    out40.f40 = 0;
    out40.f48 = 0;

    if (MovementSelectIdleUtils_ComputeRelativeIdleTransform(&ctx, &out40)) {
        SelectClosestIdleToPath sel;
        sel.vftable = vtbl_141aca0e0;
        sel.a1 = owner;
        sel.a3 = target;
        sel.a2 = selector;
        sel.a5 = scoreA;
        sel.a6 = maxDist;
        sel.a7 = scoreB;

        if (selector->SelectIdle(&out40, &sel, outVec)) {
            float dx = outVec[0];
            float dy = outVec[1];
            float dz = outVec[2];
            float distSq = (dx * dx + dy * dy) + dz * dz;
            float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));

            M3 rotationMatrix;
            Vec3 pathPoint;
            Vec3 pathTangent;

            if (dist <= ctx.a6 &&
                (MovementUtils_ComputeRotationFromEulerAngles(ctx.rot[2], ctx.rot[0], ctx.rot[1], &rotationMatrix),
                 *(uint64_t*)& pathPoint.x = 0, pathPoint.z = 0.0f,
                 *(uint64_t*)& pathTangent.x = 0, pathTangent.z = 0.0f,
                 ((bool (*)(void*, float, Vec3*, Vec3*))(*(const IMovementQueryPathFollowing_vtbl**)ctx.a3)->FindPointOnPath)(ctx.a3, dist, &pathPoint, &pathTangent))) {
                float yaw = ctx.rot[2];
                float vy = pathTangent.y;
                float vx = pathTangent.x;
                if ((vy * vy + vx * vx) > kFloat_0p01) {
                    yaw = call_14120e4a0((char*)&pathTangent);
                    vy = pathTangent.y;
                    vx = pathTangent.x;
                }
                float vz = pathTangent.z;
                float vlenSq = (vy * vy + vx * vx) + vz * vz;
                float vlen = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(vlenSq)));

                float nx, ny, nz;
                if (vlen > kFloat_1em6_copy2) {
                    float inv = kFloat_1_copy10 / vlen;
                    nx = vx * inv;
                    ny = vy * inv;
                    nz = vz * inv;
                } else {
                    nx = 0.0f;
                    ny = 0.0f;
                    nz = 0.0f;
                }

                float step = ctx.a4;  // src: GUESS (low)
                pathTangent.x = nx * step;
                pathTangent.y = ny * step;
                pathTangent.z = nz * step;
                pathPoint.z = ctx.pos[2];

                Rot4 idleRotation;
                idleRotation.xy = 0;
                idleRotation.z = yaw;

                MovementCorrection_SetupCorrectionTargetPosVelAndIdle(outResult, outVec, &pathPoint, &idleRotation, &pathTangent, NiPoint3_ZERO);
                res = true;
            } else {
                selector->FlushIdle();
            }
        }
    }
    return res;
}
