// TESRegionPoint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionPoint.h
#include "types/TESRegionPoint.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);

// sub_1402594e0  name: TESRegionPoint::Copy  // src: LE_MAP (?Copy@TESRegionPoint@@QBEPAV1@PAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402594e0: lazy-init MM guard, allocate 8 bytes if a2 is null, copy two dwords from a1 into the target, return target.
void* TESRegionPoint::Copy(unsigned int* dst /* src: GUESS (medium) */) {
    SKD_FN(1402594e0);
    unsigned int* src /* src: GUESS (medium) */ = (unsigned int*)this;
    if (!dst) {
        // Allocate an 8-byte slot from the memory manager when no destination is given.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* allocated = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, 0);  // src: GUESS (medium)
        if (allocated) {
            *(unsigned long long*)allocated = 0;
            *(unsigned int*)allocated = src[0];
            *((unsigned int*)allocated + 1) = src[1];
            return allocated;  // src: GUESS (low)
        }
        dst = 0;
    }
    dst[0] = src[0];
    dst[1] = src[1];
    return dst;  // src: GUESS (low)
}

// sub_140259560  name: TESRegionPoint::GetDistance  // src: FO4_PDB (order: between 140258d90 and 1402595a0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 48, here 49)
// locals: src: GUESS (confidence: medium) (named from their use)
// Computes 2D Euclidean distance between two points, or -1.0f if otherPoint is null.
float TESRegionPoint::GetDistance(const float* otherPoint /* src: GUESS (medium) */) {
    SKD_FN(140259560);
    const float* selfPoint = (const float*)this;
    if (!otherPoint)
        return -1.0f;

    float dx = selfPoint[0] - otherPoint[0];
    float dy = selfPoint[1] - otherPoint[1];
    float sumSquares = dy * dy + dx * dx;
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sumSquares)));
}

// sub_1402595a0  name: TESRegionPoint::GetDistanceSquared  // src: FO4_PDB (TESRegionPoint::GetDistanceSquared, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1402595a0: 2D squared distance between two points, or -1.0f if a2 is null.
float TESRegionPoint::GetDistanceSquared(const float* point /* src: GUESS (medium) */) {
    SKD_FN(1402595a0);
    const float* selfPoint = (const float*)this;
    if (!point)
        return -1.0f;
    float dx = selfPoint[0] - point[0];
    float dy = selfPoint[1] - point[1];
    return dy * dy + dx * dx;
}

// sub_140259680  name: TESRegionPoint::LineSegmentsIntersect  // src: FO4_PDB (TESRegionPoint::LineSegmentsIntersect, Diaphora partial match (Local affinity, ratio 0.947), agrees with candidate rank 1)
// sub_140259680: 2D segment/box overlap test on four float[2] points; returns 1 if overlapping, else 0.
// static
// body: MUDCRAB (skyrim_shared/forms/FreeFunction_259680.cpp)
char TESRegionPoint::LineSegmentsIntersect(float* apP1 /* name src: FO4_PDB */, float* apP2 /* name src: FO4_PDB */, float* apR1 /* name src: FO4_PDB */, float* apR2 /* name src: FO4_PDB */) {
    SKD_FN(140259680);
    if (!apP1 || !apP2 || !apR1 || !apR2)
        return 0;

    float low;  // src: GUESS (medium)
    float high;  // src: GUESS (medium)

    // Rejects segments whose extents do not overlap, then checks where the two lines cross.
    const float dxAB = apP2[0] - apP1[0];  // src: GUESS (medium)
    const float dxCD = apR1[0] - apR2[0];  // src: GUESS (medium)
    if (dxAB < 0.0f) {
        low = apP2[0];
        high = apP1[0];
    } else {
        high = apP2[0];
        low = apP1[0];
    }
    // Reject on x-axis separation (test depends on sign of dxCD).
    if (dxCD > 0.0f) {
        if (high < apR2[0] || apR1[0] < low)
            return 0;
    } else {
        if (high < apR1[0] || apR2[0] < low)
            return 0;
    }

    const float dyAB = apP2[1] - apP1[1];  // src: GUESS (medium)
    const float dyCD = apR1[1] - apR2[1];  // src: GUESS (medium)
    if (dyAB < 0.0f) {
        low = apP2[1];
        high = apP1[1];
    } else {
        high = apP2[1];
        low = apP1[1];
    }
    // Reject on y-axis separation (test depends on sign of dyCD).
    if (dyCD > 0.0f) {
        if (high < apR2[1] || apR1[1] < low)
            return 0;
    } else {
        if (high < apR1[1] || apR2[1] < low)
            return 0;
    }

    // Both positions along the segments, scaled by the denominator so that no division is needed.
    const float dxAC = apP1[0] - apR1[0];  // src: GUESS (medium)
    const float dyAC = apP1[1] - apR1[1];  // src: GUESS (medium)
    const float denom = dyAB * dxCD - dxAB * dyCD;  // src: GUESS (medium)
    const float crossV = dxAB * dyAC - dyAB * dxAC;  // src: GUESS (low)
    const float crossU = dyCD * dxAC - dxCD * dyAC;  // src: GUESS (low)
    // Original quirk: parallel segments with overlapping extents count as crossing.
    if (denom == 0.0f)
        return 1;
    if (denom > 0.0f) {
        if (crossU < 0.0f || crossU > denom)
            return 0;
        if (crossV < 0.0f || crossV > denom)
            return 0;
    } else {
        if (crossU > 0.0f || crossU < denom)
            return 0;
        if (crossV > 0.0f || crossV < denom)
            return 0;
    }
    return 1;
}

// sub_140259830  name: TESRegionPoint::PointLiesOnLine  // src: FO4_PDB (TESRegionPoint::PointLiesOnLine, Diaphora partial match (Local affinity, ratio 0.879), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Retail 0x140259830 (284 B, leaf). Callers: TESRegion point tests (sub_140259f70, sub_14025ac10).
// static
bool TESRegionPoint::PointLiesOnLine(const float* apVertex1 /* name src: FO4_PDB */, const float* apVertex2 /* name src: FO4_PDB */, const float* apTest /* name src: FO4_PDB */, float afDelta /* name src: FO4_PDB */) {
    SKD_FN(140259830);
    float radiusSq = afDelta * afDelta;  // src: GUESS (high)
    if (!apVertex1 || !apVertex2 || !apTest || afDelta < 0.0f) return false;
    float ax = apVertex1[0], ay = apVertex1[1];  // src: GUESS (medium)
    float dax = ax - apVertex2[0];  // src: GUESS (medium)
    float px = apTest[0];  // src: GUESS (medium)
    float day = ay - apVertex2[1];  // src: GUESS (medium)
    float py = apTest[1];  // src: GUESS (medium)
    float edgeSq = day * day + dax * dax;  // src: GUESS (medium)
    float pbx = px - apVertex2[0];  // src: GUESS (medium)
    float pax = px - ax;  // src: GUESS (medium)
    float pby = py - apVertex2[1];  // src: GUESS (medium)
    float pay = py - ay;  // src: GUESS (medium)
    float toStartSq = pay * pay + pax * pax;  // src: GUESS (medium)  squared distance point-to-A
    float toEndSq = pby * pby + pbx * pbx;  // src: GUESS (medium)  squared distance point-to-B
    float s = toStartSq + edgeSq;  // src: GUESS (medium)
    float d;  // src: GUESS (medium)
    if (s == toEndSq) {
        d = toStartSq;
    } else if (toEndSq + edgeSq == toStartSq) {
        d = toEndSq;
    } else {
        if (!(s > toEndSq)) return false;
        // Right-angle case: t is the projection offset along AB, so d = toStartSq - t^2 is the squared perpendicular distance.
        float t = 0.5f / _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(edgeSq))) * (s - toEndSq);  // src: GUESS (low)
        d = toStartSq - t * t;
    }
    return !(d > radiusSq);
}
