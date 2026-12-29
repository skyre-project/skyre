// BSPathing: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathing.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSPathing.cpp.
#include "types/BSPathing.h"
#include "types/Pathing.h"
#include "mem_tag_ref_rwlock_guards.h"
#include <stdint.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <math.h>
#include "global_names.h"  // global names
// Opaque_1411bae60_ctxRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bae60_ctxRef;
extern "C" char DAT_1420ced58[];
extern "C" char DAT_1420ced68[];
extern "C" __m128 sincosf_a8050(float x);
extern "C" void* BSPathingLocation_ctor_b6600(void* dst, const void* src);
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);
extern "C" unsigned char BSPathing_CheckLineOfSight_bae60(Pathing* self, void* from, void* to, void* hit, Opaque_1411bae60_ctxRef* a5);
extern "C" unsigned* BSPathingLocation_ctor_b6950(unsigned* out, const float* pos, void* ref);
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);
namespace {
struct TagScope_1411bda50 {
    unsigned old;  // src: GUESS (high) saved tag value
    __forceinline TagScope_1411bda50() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x4B; }
    __forceinline ~TagScope_1411bda50() { core1_tlsAllocTag = old; }
};
}
namespace {
// 0x2c-byte navmesh position record {x, y, z, ...}, destroyed through sub_1411b6ab0
struct Rec {
    union {
        float f[3];
        char b[0x30];
    };  // src: GUESS (medium) f = xyz view, b = raw record
    __forceinline ~Rec() { BSPathingLocation_dtor_b6ab0(b); }
};
}

// sub_1411bda50  name: BSPathing::ComputeFinalTangentForActor  // src: LE_MAP (?ComputeFinalTangentForActor@BSPathing@@QAE?AVNiPoint3@@MABVBSPathingLocation@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
float* BSPathing::ComputeFinalTangentForActor(float* out /* src: GUESS (high) result buffer (a2) */, float angle /* src: GUESS (high) heading (a3) */, void* pos /* src: GUESS (high) pathing position record (a4) */, float sideWidth /* src: GUESS (medium) sideways probe offset (a5) */) {
    SKD_FN(1411bda50);
    TagScope_1411bda50 outer;

    __m128 sc = sincosf_a8050(angle);
    float cosAngle = _mm_cvtss_f32(sc);  // src: GUESS (medium) cos(angle)
    float sinAngle = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));  // src: GUESS (medium) sin(angle)
    const float* A = (const float*)NiPoint3_UNIT_Y;
    const float* B = (const float*)g_BSCubeMapCamera_SetFace_float_6;
    float axisZ = A[2];  // src: GUESS (low) axis A z component
    float dirY = sinAngle * A[1] - A[0] * cosAngle;  // src: GUESS (low) heading-axis dot term
    float dirX = sinAngle * A[0];  // src: GUESS (low) heading-axis dot term
    float dirZ = A[1] * cosAngle;  // src: GUESS (low) heading-axis dot term

    Rec start;
    BSPathingLocation_ctor_b6600(start.b, pos);
    float startX = start.f[0], y0 = start.f[1], z0 = start.f[2];  // src: GUESS (high) start position

    float far_[3];  // src: GUESS (high) probe end point, 256 units along heading
    far_[0] = startX - (dirX + dirZ) * 256.0f;
    far_[1] = y0 - dirY * 256.0f;
    far_[2] = z0 - axisZ * 256.0f;

    Rec hit;
    BSPathingLocation_ctor_b65c0(hit.b);
    float px, py, pz;  // src: GUESS (medium) probe end after first sweep
    if (BSPathing_CheckLineOfSight_bae60(((Pathing*)this), start.b, far_, hit.b, 0)) {
        px = far_[0];
        py = far_[1];
        pz = far_[2];
    } else {
        far_[0] = px = hit.f[0];
        far_[1] = py = hit.f[1];
        far_[2] = pz = hit.f[2];
    }

    float dz = pz - z0;  // src: GUESS (medium) probe delta z
    float dy = py - y0;  // src: GUESS (medium) probe delta y
    float dx = px - startX;  // src: GUESS (medium) probe delta x
    float n_z = dx * B[1] - dy * B[0];  // src: GUESS (medium) cross product component
    float n_y = dz * B[0] - dx * B[2];  // src: GUESS (medium) cross product component
    float n_x = dy * B[2] - dz * B[1];  // src: GUESS (medium) cross product component
    float len = sqrtf((n_x * n_x + n_y * n_y) + n_z * n_z);  // src: GUESS (medium) perpendicular length
    float ux, uy, uz;  // src: GUESS (medium) unit perpendicular, scaled below
    if (len > 9.999999974752427e-07f) {
        float inv = 1.0f / len;
        uz = n_z * inv;
        uy = n_y * inv;
        ux = n_x * inv;
    } else {
        ux = uy = uz = 0.0f;
    }
    uz *= sideWidth;
    uy *= sideWidth;
    ux *= sideWidth;

    // left sideways sweep
    float leftStart[3] = {startX - ux, y0 - uy, z0 - uz};  // src: GUESS (medium) left-offset start
    Rec leftStartLoc;
    BSPathingLocation_ctor_b6950((unsigned*)leftStartLoc.b, leftStart, start.b);
    float leftFar[3] = {far_[0] - ux, far_[1] - uy, far_[2] - uz};  // src: GUESS (medium) left-offset end
    Rec leftFarLoc;
    BSPathingLocation_ctor_b6950((unsigned*)leftFarLoc.b, leftFar, start.b);
    unsigned char blocked1;  // src: GUESS (medium) left sweep hit flag
    {
        TagScope_1411bda50 t;
        blocked1 = BSPathing_CheckLineOfSight_bae60(((Pathing*)this), leftStartLoc.b, leftFarLoc.b, hit.b, 0);
    }
    if (!blocked1) {
        float ex = hit.f[0] - leftStartLoc.f[0], ey = hit.f[1] - leftStartLoc.f[1], ez = hit.f[2] - leftStartLoc.f[2];  // src: GUESS (low) hit offset
        float lhs = (ex * ex + ey * ey) + ez * ez;  // src: GUESS (low) squared hit distance
        float rhs = (dx * dx + dy * dy) + dz * dz;  // src: GUESS (low) squared probe distance
        if (lhs < rhs) {
            far_[0] = hit.f[0];
            far_[1] = hit.f[1];
            far_[2] = hit.f[2];
        }
    }

    // right sideways sweep
    float rightStart[3] = {ux + startX, uy + y0, uz + z0};  // src: GUESS (medium) right-offset start
    Rec rightStartLoc;
    BSPathingLocation_ctor_b6950((unsigned*)rightStartLoc.b, rightStart, start.b);
    float rightFar[3] = {ux + far_[0], uy + far_[1], uz + far_[2]};  // src: GUESS (medium) right-offset end
    Rec rightFarLoc;
    BSPathingLocation_ctor_b6950((unsigned*)rightFarLoc.b, rightFar, start.b);
    unsigned char blocked2;  // src: GUESS (medium) right sweep hit flag
    {
        TagScope_1411bda50 t;
        blocked2 = BSPathing_CheckLineOfSight_bae60(((Pathing*)this), rightStartLoc.b, rightFarLoc.b, hit.b, 0);
    }
    if (!blocked2) {
        float ex = hit.f[0] - rightStartLoc.f[0], ey = hit.f[1] - rightStartLoc.f[1], ez = hit.f[2] - rightStartLoc.f[2];  // src: GUESS (low) hit offset
        float lhs = (ex * ex + ey * ey) + ez * ez;  // src: GUESS (low) squared hit distance
        float rhs = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (low) squared probe distance
        if (lhs < rhs) {
            far_[0] = hit.f[0];
            far_[1] = hit.f[1];
            far_[2] = hit.f[2];
        }
    }

    out[0] = startX - far_[0];
    out[1] = y0 - far_[1];
    out[2] = z0 - far_[2];
    return out;
}
