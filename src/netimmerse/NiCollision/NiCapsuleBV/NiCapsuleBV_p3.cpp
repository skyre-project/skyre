// NiCapsuleBV: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCapsuleBV.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiCapsuleBV.cpp.
#include <intrin.h>
#include <xmmintrin.h>
#include "types/NiCapsuleBV.h"
#include "global_names.h"  // global names
namespace {
// Struct_140f38db0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f38db0_self {
    unsigned char _pad_0[0xC];
    float unk0C;  // 0C
};
static_assert(sizeof(Struct_140f38db0_self) == 0x10, "Struct_140f38db0_self layout");
}
extern "C" float NiSqrDistance_Compute_47490(const void* seg, const void* tri, void* n1, void* d, void* n0);
extern "C" float NiCollision_DistTriangleRectangle(const void* tri, const void* seg, void* d, void* n0, void* n2, void* n1);
extern "C" const float DAT_141b5bdb0;
extern "C" const float DAT_141b5bdc4;
extern "C" const float DAT_141b5be28;
extern "C" float DAT_14331c458[3];
static inline float Sqrt(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }

// sub_140f38db0  name: NiCapsuleBV::CapsuleTriTestIntersect  // src: FO4_PDB (NiCapsuleBV::CapsuleTriTestIntersect, grow rv6 G3)
// sub_140f38db0: NiCapsuleBV vs triangle sweep test. Builds the triangle (p, e1, e2) and its plane normal
// n = e2 x e1, rejects early when the capsule axis point is farther from the plane than the radius (sphere
// sweep reject), then hands the sweep to the segment/triangle distance helpers (sub_140f47490 when the sweep
// direction is the zero vector, sub_140f49860 otherwise) and returns radius^2 >= result.
// static
bool NiCapsuleBV::CapsuleTriTestIntersect(float sweepT /* src: GUESS (medium) */, NiCapsuleBV* self /* src: GUESS (high) */, float* segStartA /* src: GUESS (low) */, float* triBase /* src: GUESS (medium) */, float* triV1 /* src: GUESS (medium) */, float* triV2 /* src: GUESS (medium) */, float* segStartB /* src: GUESS (low) */) {
    SKD_FN(140f38db0);
    float tri[9];  // src: GUESS (medium) triangle: base point then edge vectors
    float x0 = triBase[0], y0 = triBase[1], z0 = triBase[2];  // src: GUESS (medium) triangle base point
    float cx = ((Struct_140f38db0_self*)self)->unk0C, cy = *(float*)&self->centerZ;  // src: GUESS (low) capsule axis point
    float v31 = *(float*)&self->center;  // src: GUESS (low) capsule axis point component
    tri[0] = x0;
    tri[1] = y0;
    tri[2] = z0;
    float e1x = triV1[0] - x0, e1y = triV1[1] - y0, e1z = triV1[2] - z0;  // src: GUESS (medium) edge 1
    tri[3] = e1x;
    tri[4] = e1y;
    tri[5] = e1z;
    float e2z = triV2[2] - z0;  // src: GUESS (medium) edge 2
    float e2x = triV2[0] - x0;  // src: GUESS (medium) edge 2
    float e2y = triV2[1] - y0;  // src: GUESS (medium) edge 2
    tri[6] = e2x;
    tri[7] = e2y;
    tri[8] = e2z;
    float dx = segStartA[0] - segStartB[0];  // src: GUESS (medium) sweep direction
    float dy = segStartA[1] - segStartB[1];  // src: GUESS (medium) sweep direction
    float dz = segStartA[2] - segStartB[2];  // src: GUESS (medium) sweep direction

    float n0 = e2y * e1z - e2z * e1y;  // src: GUESS (medium) plane normal n = e2 x e1
    float n1 = e2z * e1x - e2x * e1z;  // src: GUESS (medium) plane normal
    float n2 = e2x * e1y - e2y * e1x;  // src: GUESS (medium) plane normal
    float r0 = self->extent, r1 = self->capsuleRadius;  // src: GUESS (medium) radius candidates
    float rad = (r0 > r1) ? r0 : r1;  // src: GUESS (medium) capsule radius
    float s = (cx * n1 + v31 * n0) + cy * n2;  // src: GUESS (low) axis point dot normal
    float dd = (y0 * n1 + x0 * n0) + z0 * n2;  // src: GUESS (low) triangle plane offset
    float diff = s - dd;  // src: GUESS (low) signed plane distance
    float lenSq = (n1 * n1 + n0 * n0) + n2 * n2;  // src: GUESS (medium) squared normal length
    float result;  // src: GUESS (medium) sweep distance result
    if (diff * diff > (lenSq * rad) * rad) {
        float len = Sqrt(lenSq);  // src: GUESS (medium) normal length
        float u0, u1, u2;  // src: GUESS (medium) unit normal
        if (len > kFloat_1em6_copy2) {
            float inv = kFloat_1_copy10 / len;  // src: GUESS (medium) inverse length
            u0 = inv * n0;
            u1 = inv * n1;
            u2 = inv * n2;
        } else {
            u0 = u1 = u2 = 0.0f;
        }
        float proj = (dy * u1 + dx * u0) + dz * u2;  // src: GUESS (low) sweep projected on normal
        bool pass;  // src: GUESS (low) sweep approaches plane
        if (s > dd)
            pass = proj < 0.0f;
        else
            pass = proj > 0.0f;
        if (!pass)
            return false;
        float px = v31 - rad * u0;  // src: GUESS (low) reject test point
        float pz = cy - rad * u2;  // src: GUESS (low) reject test point
        float py = cx - rad * u1;  // src: GUESS (low) reject test point
        float lim = ((y0 * u1 + x0 * u0) + z0 * u2) + kFloat_0p001;  // src: GUESS (low) reject limit
        if ((py * u1 + px * u0) + pz * u2 > lim) {
            if (((dy * sweepT + py) * u1 + (dx * sweepT + px) * u0) + (dz * sweepT + pz) * u2 > lim)
                return false;
        }
    }
    if (dx == NiPoint3_ZERO[0] && dy == NiPoint3_ZERO[1] && dz == NiPoint3_ZERO[2]) {
        result = NiSqrDistance_Compute_47490(&self->capsuleOrigin.x, tri, &n1, &dd, &n0);
    } else {
        float seg[11];  // src: GUESS (medium) segment buffer for the distance helper
        __m128 v = _mm_loadu_ps(&self->capsuleOrigin.x);  // src: GUESS (low) segment start copy
        _mm_storeu_ps(seg, v);
        seg[4] = self->capsuleDirection.y;
        seg[5] = self->capsuleDirection.z;
        seg[6] = dx * sweepT;
        seg[7] = dy * sweepT;
        seg[8] = dz * sweepT;
        result = NiCollision_DistTriangleRectangle(tri, seg, &dd, &n0, &n2, &n1);
    }
    float rr = self->capsuleRadius;  // src: GUESS (medium) capsule radius
    return rr * rr >= result;
}
