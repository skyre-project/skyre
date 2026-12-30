// name: hkgpMesh::checkTriangleOverlap  // src: LE_MAP (?checkTriangleOverlap@hkgpMesh@@QBEHABVhkVector4@@00@Z, matched by the vtables it references: hkgpMeshInternals::TriangleOverlap)
// Builds a triangle AABB, queries a tree at +0x50 with a TriangleOverlap visitor, returns its hit count.
#include "types/hkgpMesh.h"
#include <intrin.h>
#include "global_names.h"

extern "C" char DAT_141a991c8[];
extern "C" void ComputeAABBFromPoints(void*, int, void*);  // 140aa7bb0
extern "C" void hkAabbTreeQueryUtils_queryAabb(void*, void*, void*);  // 14113bf30

namespace {
struct Visitor {
    void* vt;
    unsigned n;
};
}

extern "C" unsigned sub_14114e080(hkgpMesh* mesh /* src: GUESS (medium) */, __m128* a /* name src: FO4_PDB */, __m128* b /* name src: FO4_PDB */, __m128* c /* name src: FO4_PDB */) {
    __m128 aabb[2];
    Visitor v;
    __m128 tri[3];
    tri[0] = *a;
    tri[1] = *b;
    tri[2] = *c;
    v.vt = hkgpMeshInternals_TriangleOverlap_vftable;
    v.n = 0;
    ComputeAABBFromPoints(tri, 3, aabb);
    hkAabbTreeQueryUtils_queryAabb(&mesh->faceTree, aabb, &v);
    return v.n;
}
