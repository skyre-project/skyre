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
// Computes 2D Euclidean distance between two points, or -1.0f if a2 is null.
float TESRegionPoint::GetDistance(const float* a2) {
    SKD_FN(140259560);
    const float* a1 = (const float*)this;
    if (!a2)
        return -1.0f;

    float dx = a1[0] - a2[0];
    float dy = a1[1] - a2[1];
    float d2 = dy * dy + dx * dx;
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(d2)));
}

// sub_1402595a0  name: TESRegionPoint::GetDistanceSquared  // src: FO4_PDB (TESRegionPoint::GetDistanceSquared, exact hash of the masked bytes, unique on both sides)
// sub_1402595a0: 2D squared distance between two points, or -1.0f if a2 is null.
float TESRegionPoint::GetDistanceSquared(const float* point /* src: GUESS (medium) */) {
    SKD_FN(1402595a0);
    const float* a1 = (const float*)this;
    if (!point)
        return -1.0f;
    float dx = a1[0] - point[0];
    float dy = a1[1] - point[1];
    return dy * dy + dx * dx;
}

// sub_140259680  name: TESRegionPoint::LineSegmentsIntersect  // src: FO4_PDB (TESRegionPoint::LineSegmentsIntersect, Diaphora partial match (Local affinity, ratio 0.947), agrees with candidate rank 1)
// sub_140259680: 2D segment/box overlap test on four float[2] points; returns 1 if overlapping, else 0.
// static
char TESRegionPoint::LineSegmentsIntersect(float* apP1 /* name src: FO4_PDB */, float* apP2 /* name src: FO4_PDB */, float* apR1 /* name src: FO4_PDB */, float* apR2 /* name src: FO4_PDB */) {
    SKD_FN(140259680);
    float minX1;  // src: GUESS (medium)
    float maxX1;  // src: GUESS (medium)
    float xC;  // src: GUESS (medium)
    float xD;  // src: GUESS (medium)
    float dxAB;  // src: GUESS (medium)
    float dxCD;  // src: GUESS (medium)
    float minY1;  // src: GUESS (medium)
    float yA;  // src: GUESS (medium)
    float yB;  // src: GUESS (medium)
    float yC;  // src: GUESS (medium)
    float yD;  // src: GUESS (medium)
    float dyAB;  // src: GUESS (medium)
    float dyCD;  // src: GUESS (medium)
    float maxY1;  // src: GUESS (medium)
    float dyAC;  // src: GUESS (medium)
    float dxAC;  // src: GUESS (medium)
    float denom;  // src: GUESS (medium)
    float crossU;  // src: GUESS (low)
    float crossV;  // src: GUESS (low)

    if (!apP1 || !apP2 || !apR1 || !apR2)
        return 0;
    minX1 = *apP2;
    xC = *apR1;
    dxAB = *apP2 - *apP1;
    xD = *apR2;
    dxCD = *apR1 - *apR2;
    if (dxAB < 0.0f) {
        maxX1 = *apP1;
    } else {
        maxX1 = *apP2;
        minX1 = *apP1;
    }
    // Reject on x-axis separation (test depends on sign of dxCD).
    if (dxCD > 0.0f) {
        if (maxX1 < xD || xC < minX1)
            return 0;
    } else {
        if (maxX1 < xC || xD < minX1)
            return 0;
    }
    yB = apP2[1];
    yA = apP1[1];
    yC = apR1[1];
    dyAB = yB - yA;
    yD = apR2[1];
    dyCD = yC - yD;
    if (dyAB < 0.0f) {
        maxY1 = apP1[1];
    } else {
        maxY1 = apP2[1];
        yB = apP1[1];
    }
    minY1 = yB;
    // Reject on y-axis separation (test depends on sign of dyCD).
    if (dyCD > 0.0f) {
        if (maxY1 < yD || yC < minY1)
            return 0;
    } else {
        if (maxY1 < yC || yD < minY1)
            return 0;
    }
    dyAC = yA - yC;
    dxAC = *apP1 - xC;
    denom = (dyAB * dxCD) - (dyCD * dxAB);
    crossV = (dyAC * dxAB) - (dxAC * dyAB);
    crossU = (dxAC * dyCD) - (dyAC * dxCD);
    if (denom == 0.0f)
        return 1;
    if (denom <= 0.0f) {
        if (crossU <= 0.0f && crossU >= denom && crossV <= 0.0f && crossV >= denom)
            return 1;
    } else if (crossU >= 0.0f && crossU <= denom && crossV >= 0.0f && crossV <= denom) {
        return 1;
    }
    return 0;
}

// sub_140259830  name: TESRegionPoint::PointLiesOnLine  // src: FO4_PDB (TESRegionPoint::PointLiesOnLine, Diaphora partial match (Local affinity, ratio 0.879), agrees with candidate rank 1)
// Retail 0x140259830 (284 B, leaf). Callers: TESRegion point tests (sub_140259f70, sub_14025ac10).
// static
bool TESRegionPoint::PointLiesOnLine(const float* apVertex1 /* name src: FO4_PDB */, const float* apVertex2 /* name src: FO4_PDB */, const float* apTest /* name src: FO4_PDB */, float afDelta /* name src: FO4_PDB */) {
    SKD_FN(140259830);
    float r2 = afDelta * afDelta;  // src: GUESS (high)
    if (!apVertex1 || !apVertex2 || !apTest || afDelta < 0.0f) return false;
    float ax = apVertex1[0], ay = apVertex1[1];  // src: GUESS (medium)
    float dax = ax - apVertex2[0];  // src: GUESS (medium)
    float px = apTest[0];  // src: GUESS (medium)
    float day = ay - apVertex2[1];  // src: GUESS (medium)
    float py = apTest[1];  // src: GUESS (medium)
    float ab2 = day * day + dax * dax;  // src: GUESS (medium)
    float pbx = px - apVertex2[0];  // src: GUESS (medium)
    float pax = px - ax;  // src: GUESS (medium)
    float pby = py - apVertex2[1];  // src: GUESS (medium)
    float pay = py - ay;  // src: GUESS (medium)
    float pa2 = pay * pay + pax * pax;  // src: GUESS (medium)  squared distance point-to-A
    float pb2 = pby * pby + pbx * pbx;  // src: GUESS (medium)  squared distance point-to-B
    float s = pa2 + ab2;  // src: GUESS (medium)
    float d;  // src: GUESS (medium)
    if (s == pb2) {
        d = pa2;
    } else if (pb2 + ab2 == pa2) {
        d = pb2;
    } else {
        if (!(s > pb2)) return false;
        // Right-angle case: t is the projection offset along AB, so d = pa2 - t^2 is the squared perpendicular distance.
        float t = 0.5f / _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(ab2))) * (s - pb2);  // src: GUESS (low)
        d = pa2 - t * t;
    }
    return !(d > r2);
}
