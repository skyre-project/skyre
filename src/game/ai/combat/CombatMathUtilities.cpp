// CombatMathUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMathUtilities.h
#include "types/CombatMathUtilities.h"
#include <intrin.h>
#include "types/Struct_1405655d0.h"
namespace {
__forceinline float fast_sqrt(float x) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}
}
extern "C" float GetSquaredDistancePointToRay(void* self, void* pointp);

// sub_140566400  name: CombatMathUtilities::CalculateAverageDistance  // src: LE_MAP (?CalculateAverageDistance@CombatMathUtilities@@YAMABVLineSegment@1@ABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 5.0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140566400: computes weighted segment-to-point distance approximation
// static
float CombatMathUtilities::CalculateAverageDistance(const float* seg /* src: GUESS (medium) */, const float* pt /* src: GUESS (medium) */) {
    SKD_FN(140566400);
    float seg_y = seg[1];  // src: GUESS (medium)
    float seg_z = seg[2];  // src: GUESS (medium)
    float dy = seg[4];  // src: GUESS (medium)
    float dx = seg[3];  // src: GUESS (medium)
    float dz = seg[5];  // src: GUESS (medium)

    float pt_y = pt[1];  // src: GUESS (medium)
    float diff0_y = pt_y - seg_y;  // src: GUESS (medium)
    float end_y = seg_y + dy;  // src: GUESS (medium)

    float pt_x = pt[0];  // src: GUESS (medium)
    float diff1_y = pt_y - end_y;  // src: GUESS (medium)

    float pt_z = pt[2];  // src: GUESS (medium)
    float seg_x = seg[0];  // src: GUESS (medium)

    float diff0_x = pt_x - seg_x;  // src: GUESS (medium)
    float end_x = seg_x + dx;  // src: GUESS (medium)
    float diff0_z = pt_z - seg_z;  // src: GUESS (medium)
    float diff1_x = pt_x - end_x;  // src: GUESS (medium)
    float end_z = seg_z + dz;  // src: GUESS (medium)
    float diff1_z = pt_z - end_z;  // src: GUESS (medium)

    if (seg[6] > 0.0f) {
        // raw projection parameter t; only t in (0,1) uses the segment blend
        float t = ((diff0_y * dy) + (diff0_x * dx) + (diff0_z * dz)) / seg[6];  // src: GUESS (medium)
        if (t > 0.0f && t < 1.0f) {
            float m_y = (dy * t + seg[1]) - pt_y;  // src: GUESS (medium)
            float m_x = (dx * t + seg_x) - pt_x;  // src: GUESS (medium)
            float m_z = (dz * t + seg[2]) - pt_z;  // src: GUESS (medium)

            float endDistance = fast_sqrt(diff1_y * diff1_y + diff1_x * diff1_x + diff1_z * diff1_z);  // src: GUESS (medium)
            float dm = fast_sqrt(m_y * m_y + m_x * m_x + m_z * m_z);  // src: GUESS (medium)
            float startDistance = fast_sqrt(diff0_y * diff0_y + diff0_x * diff0_x + diff0_z * diff0_z);  // src: GUESS (medium)

            return ((endDistance + dm) * (1.0f - t) + (startDistance + dm) * t) * 0.5f;
        } else {
            // projection outside the segment: use the midpoint instead
            float m_y = pt_y - (dy * 0.5f + seg[1]);  // src: GUESS (medium)
            float m_x = pt_x - (dx * 0.5f + seg_x);  // src: GUESS (medium)
            float m_z = pt_z - (dz * 0.5f + seg[2]);  // src: GUESS (medium)

            float endDistance = fast_sqrt(diff1_y * diff1_y + diff1_x * diff1_x + diff1_z * diff1_z);  // src: GUESS (medium)
            float startDistance = fast_sqrt(diff0_y * diff0_y + diff0_x * diff0_x + diff0_z * diff0_z);  // src: GUESS (medium)
            float dm = fast_sqrt(m_y * m_y + m_x * m_x + m_z * m_z);  // src: GUESS (medium)

            return (endDistance + startDistance) * 0.25f + dm * 0.5f;
        }
    }

    return fast_sqrt(diff0_y * diff0_y + diff0_x * diff0_x + diff0_z * diff0_z);
}

// sub_1405666c0  name: CombatMathUtilities::CalculateIntersection  // src: LE_MAP (?CalculateIntersection@CombatMathUtilities@@YA_NABVLineSegment@1@ABVSphere@1@AAM2@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1405666c0: segment-sphere intersection interval [entryParam, exitParam] clamped to [0, 1]
// static
bool CombatMathUtilities::CalculateIntersection(Struct_1405655d0* arSegment /* name src: FO4_PDB */, float* arSphere /* name src: FO4_PDB */, float* arfIntersection1 /* name src: FO4_PDB */, float* arfIntersection2 /* name src: FO4_PDB */) {
    SKD_FN(1405666c0);
    *arfIntersection1 = -1.0f;
    float* center = arSphere + 1;  // src: GUESS (medium) sphere center follows the first element
    *arfIntersection2 = -1.0f;
    float radiusSq = arSphere[4] * arSphere[4];  // src: GUESS (medium) sphere radius at +4
    if (GetSquaredDistancePointToRay(arSegment, center) < radiusSq) {
        float dx = center[0] - arSegment->unk00;  // src: GUESS (high)
        float dy = center[1] - arSegment->unk04;  // src: GUESS (high)
        float dz = center[2] - arSegment->unk08;  // src: GUESS (high)
        float invLen2 = 1.0f / arSegment->unk18;  // src: GUESS (medium) segment[6] is squared length
        float proj = (dy * arSegment->directionY + dx * arSegment->directionX) + dz * arSegment->directionZ;  // src: GUESS (medium) projection onto direction
        float offsetSq = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (high)
        float disc = ((proj * proj * invLen2 - offsetSq) + radiusSq) * invLen2;  // src: GUESS (medium) discriminant
        float tc = invLen2 * proj;  // src: GUESS (medium) closest-approach parameter
        float th = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(disc)));  // src: GUESS (medium) half-chord
        float entryParam = tc - th;  // src: GUESS (medium)
        float exitParam = tc + th;  // src: GUESS (medium)
        *arfIntersection1 = (entryParam > 0.0f) ? entryParam : 0.0f;
        *arfIntersection2 = (exitParam < 1.0f) ? exitParam : 1.0f;
        return true;
    }
    return false;
}
