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
extern "C" unsigned char BSPathing_CheckLineOfSight_bae60(Pathing* a1, void* from, void* to, void* hit, Opaque_1411bae60_ctxRef* a5);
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
float* BSPathing::ComputeFinalTangentForActor(float* out /* src: GUESS (high) result buffer (a2) */, float angle /* src: GUESS (high) heading (a3) */, void* pos /* src: GUESS (high) pathing position record (a4) */, float sideWidth /* src: GUESS (medium) sideways probe offset (a5) */) {
    SKD_FN(1411bda50);
    TagScope_1411bda50 outer;

    __m128 sc = sincosf_a8050(angle);
    float s0 = _mm_cvtss_f32(sc);  // src: GUESS (medium) cos(angle)
    float s1 = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));  // src: GUESS (medium) sin(angle)
    const float* A = (const float*)NiPoint3_UNIT_Y;
    const float* B = (const float*)g_BSCubeMapCamera_SetFace_float_6;
    float c2 = A[2];  // src: GUESS (low) axis A z component
    float v13 = s1 * A[1] - A[0] * s0;  // src: GUESS (low) heading-axis dot term
    float v14 = s1 * A[0];  // src: GUESS (low) heading-axis dot term
    float v15 = A[1] * s0;  // src: GUESS (low) heading-axis dot term

    Rec start;
    BSPathingLocation_ctor_b6600(start.b, pos);
    float x0 = start.f[0], y0 = start.f[1], z0 = start.f[2];  // src: GUESS (high) start position

    float far_[3];  // src: GUESS (high) probe end point, 256 units along heading
    far_[0] = x0 - (v14 + v15) * 256.0f;
    far_[1] = y0 - v13 * 256.0f;
    far_[2] = z0 - c2 * 256.0f;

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
    float dx = px - x0;  // src: GUESS (medium) probe delta x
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
    float t1[3] = {x0 - ux, y0 - uy, z0 - uz};  // src: GUESS (medium) left-offset start
    Rec l1;
    BSPathingLocation_ctor_b6950((unsigned*)l1.b, t1, start.b);
    float t2[3] = {far_[0] - ux, far_[1] - uy, far_[2] - uz};  // src: GUESS (medium) left-offset end
    Rec l2;
    BSPathingLocation_ctor_b6950((unsigned*)l2.b, t2, start.b);
    unsigned char blocked1;  // src: GUESS (medium) left sweep hit flag
    {
        TagScope_1411bda50 t;
        blocked1 = BSPathing_CheckLineOfSight_bae60(((Pathing*)this), l1.b, l2.b, hit.b, 0);
    }
    if (!blocked1) {
        float ex = hit.f[0] - l1.f[0], ey = hit.f[1] - l1.f[1], ez = hit.f[2] - l1.f[2];  // src: GUESS (low) hit offset
        float lhs = (ex * ex + ey * ey) + ez * ez;  // src: GUESS (low) squared hit distance
        float rhs = (dx * dx + dy * dy) + dz * dz;  // src: GUESS (low) squared probe distance
        if (lhs < rhs) {
            far_[0] = hit.f[0];
            far_[1] = hit.f[1];
            far_[2] = hit.f[2];
        }
    }

    // right sideways sweep
    float t3[3] = {ux + x0, uy + y0, uz + z0};  // src: GUESS (medium) right-offset start
    Rec r1;
    BSPathingLocation_ctor_b6950((unsigned*)r1.b, t3, start.b);
    float t4[3] = {ux + far_[0], uy + far_[1], uz + far_[2]};  // src: GUESS (medium) right-offset end
    Rec r2;
    BSPathingLocation_ctor_b6950((unsigned*)r2.b, t4, start.b);
    unsigned char blocked2;  // src: GUESS (medium) right sweep hit flag
    {
        TagScope_1411bda50 t;
        blocked2 = BSPathing_CheckLineOfSight_bae60(((Pathing*)this), r1.b, r2.b, hit.b, 0);
    }
    if (!blocked2) {
        float ex = hit.f[0] - r1.f[0], ey = hit.f[1] - r1.f[1], ez = hit.f[2] - r1.f[2];  // src: GUESS (low) hit offset
        float lhs = (ex * ex + ey * ey) + ez * ez;  // src: GUESS (low) squared hit distance
        float rhs = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (low) squared probe distance
        if (lhs < rhs) {
            far_[0] = hit.f[0];
            far_[1] = hit.f[1];
            far_[2] = hit.f[2];
        }
    }

    out[0] = x0 - far_[0];
    out[1] = y0 - far_[1];
    out[2] = z0 - far_[2];
    return out;
}
