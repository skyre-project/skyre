// BSNavmesh: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmesh.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BSNavmesh.cpp.
#include "types/BSNavmesh.h"
#include "types/FindTriangleForLocationFilterCheckDeltaZ.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/_nested.h"

namespace {
// Struct_centroidDist2_verts_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_centroidDist2_verts_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_1411e3200_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e3200_cand {
    long long list;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    long long count;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1411e3200_cand) == 0x18, "Struct_1411e3200_cand layout");
}
extern "C" void BSNavmeshGrid_GetTriangleData(void*, void*, void*);  // 1411dd270
extern "C" char BSNavmesh_IsPointInsideTriangle_e38d0(BSNavmesh*, unsigned, void*, void*, float*);  // 1411e38d0
static __forceinline float centroidDist2(char* verts /* src: GUESS (medium) */, unsigned short* t /* src: GUESS (medium) */, const float* pos /* src: GUESS (medium) */) {
    unsigned a = t[0];  // src: GUESS (medium)
    unsigned b = t[1];  // src: GUESS (medium)
    unsigned c = t[2];  // src: GUESS (medium)
    float* va = (float*)&((Struct_centroidDist2_verts_el*)verts)[a];  // src: GUESS (medium)
    float* vb = (float*)&((Struct_centroidDist2_verts_el*)verts)[b];  // src: GUESS (medium)
    float* vc = (float*)&((Struct_centroidDist2_verts_el*)verts)[c];  // src: GUESS (medium)
    float y = (vb[1] + va[1] + vc[1]) * 0.333333f - pos[1];  // src: GUESS (medium)
    float x = (vb[0] + va[0] + vc[0]) * 0.333333f - pos[0];  // src: GUESS (medium)
    float z = (vb[2] + va[2] + vc[2]) * 0.333333f - pos[2];  // src: GUESS (medium)
    return y * y + x * x + z * z;
}

// sub_1411e3200  name: BSNavmesh::FindClosestTriangleForLocation  // src: LE_MAP (?FindClosestTriangleForLocation@BSNavmesh@@QBE_NABVNiPoint3@@AAUFindTriangleForLocationFilter@@AAGAA_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411e3200 -- navmesh "find triangle for position": query the spatial grid at P+0xa0 for the candidate
// triangle list of the cell containing pos; walk it (skipping triangles with flag bit 5) testing each with
// sub_1411e38d0 (point-in-tri + height delta), preferring the smallest |height delta| (stopping early under 40.0), and
// otherwise remember the triangle whose centroid is nearest.  With no candidate list scan every triangle for
// the nearest centroid.  Writes the winning triangle index and "was a hit" flag; returns whether one was found.
bool BSNavmesh::FindClosestTriangleForLocation(float* pos /* src: GUESS (medium) */, FindTriangleForLocationFilterCheckDeltaZ* filter /* src: GUESS (low) */, unsigned short* outIdx /* src: GUESS (medium) */, char* outFlag /* src: GUESS (medium) */) {
    SKD_FN(1411e3200);
    unsigned fmaxBits = 0x7f7fffff;  // src: GUESS (high)
    float fBestC = *(float*)&fmaxBits;  // src: GUESS (high)
    unsigned short best = 0xffff;  // src: GUESS (high)
    Struct_1411e3200_cand* cand = 0;  // src: GUESS (medium)
    BSNavmeshGrid_GetTriangleData(&this->meshGrid, pos, &cand);
    char* verts = ((char*)this->vertices.data);  // src: GUESS (medium)
    char* tris = ((char*)this->triangles.data);  // src: GUESS (medium)
    if (cand == 0 || (int)cand->count == 0) {
        unsigned short n = *(unsigned short*)&this->triangles.size;  // src: GUESS (medium)
        for (unsigned short i = 0; i < n; i++) {  // src: GUESS (high)
            float d = centroidDist2(verts, (unsigned short*)&((clib::BSNavmeshTriangle*)tris)[(unsigned long long)i], pos);  // src: GUESS (medium)
            if (d < fBestC) {
                fBestC = d;
                best = i;
            }
        }
        if (best == 0xffff) return false;
        *outIdx = best;
        *outFlag = 0;
        return true;
    }
    char anyHit = 0;  // src: GUESS (medium)
    bool stop = false;  // src: GUESS (medium)
    float fBestH = *(float*)&fmaxBits;  // src: GUESS (high)
    unsigned short cnt = (unsigned short)(int)cand->count;  // src: GUESS (medium)
    unsigned short* list = (unsigned short*)cand->list;  // src: GUESS (medium)
    for (unsigned short k = 0; k < cnt; k++) {  // src: GUESS (high)
        if (stop) break;
        unsigned short idx = list[k];  // src: GUESS (medium)
        if (((F_(unsigned, tris, 0xc + (unsigned long long)idx * 0x10) >> 5) & 1) != 0) continue;
        float dh;  // src: GUESS (medium)
        if (::BSNavmesh_IsPointInsideTriangle_e38d0(this, idx, pos, filter, &dh) != 0) {
            anyHit = 1;
            unsigned bits = *(unsigned*)&dh & 0x7fffffffu;  // src: GUESS (high)
            dh = *(float*)&bits;
            if (dh < fBestH) {
                fBestH = dh;
                best = idx;
                if (dh < 40.0f) stop = true;
            }
        } else if (anyHit == 0) {
            float d = centroidDist2(verts, (unsigned short*)&((clib::BSNavmeshTriangle*)tris)[(unsigned long long)idx], pos);  // src: GUESS (medium)
            if (d < fBestC) {
                fBestC = d;
                best = idx;
            }
        }
    }
    if (best == 0xffff) return false;
    *outIdx = best;
    *outFlag = anyHit;
    return true;
}
