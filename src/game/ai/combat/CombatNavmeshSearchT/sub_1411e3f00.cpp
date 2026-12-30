// name: CombatNavmeshSearchT::SampleRandomPointOnNavmesh  // src: GUESS (confidence: medium) (picks random triangle, samples random point in its AABB, retries up to 8 times with triangle hit tes)
// sub_1411e3f00: sample random point on navmesh triangle and project onto mesh
#include "types/BSNavmesh.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" float* BSNavmesh_MoveAwayFromEdge(void* mesh, void* out, void* pos, float radius);  // 1411e45d0

extern "C" char* DAT_1431ec8d8;

namespace {
struct Point3 {
    float x;
    float y;
    float z;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1411e3f00(BSNavmesh* mesh /* src: GUESS (medium) navmesh data */, float out_unused /* src: GUESS (low) float out param passed to triangle hit */) {
    unsigned int count = mesh->triangles.size;  // src: GUESS (medium) triangle count
    Point3 pt;  // src: GUESS (medium) sampled random point
    *(uint64_t*)&pt.x = 0;
    pt.z = 0.0f;

    if (!count)
        return false;

    unsigned short triIdx = BSRandom_UnsignedInt(GetSharedRandomGenerator(), count);  // src: GUESS (medium) random triangle index
    const float* verts = (const float*)mesh->vertices.data;  // src: GUESS (medium) vertex array
    unsigned int tries = 0;  // src: GUESS (high) attempt counter
    const unsigned short* tris = (const unsigned short*)mesh->triangles.data;  // src: GUESS (medium) triangle index array

    size_t triOff = (size_t)triIdx * 8;  // src: GUESS (medium) byte offset of chosen triangle
    size_t firstVertex = (size_t)tris[triOff + 0] * 3;  // src: GUESS (medium) vertex 0 float index
    size_t thirdVertex = (size_t)tris[triOff + 2] * 3;  // src: GUESS (medium) vertex 2 float index
    size_t secondVertex = (size_t)tris[triOff + 1] * 3;  // src: GUESS (medium) vertex 1 float index

    float firstX = verts[firstVertex + 0];  // src: GUESS (medium) vertex 0 X
    float firstY = verts[firstVertex + 1];  // src: GUESS (medium) vertex 0 Y
    float firstZ = verts[firstVertex + 2];  // src: GUESS (medium) vertex 0 Z

    float secondX = verts[secondVertex + 0];  // src: GUESS (medium) vertex 1 X
    float secondY = verts[secondVertex + 1];  // src: GUESS (medium) vertex 1 Y
    float secondZ = verts[secondVertex + 2];  // src: GUESS (medium) vertex 1 Z

    float minX = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(secondX), _mm_set_ss(firstX)));  // src: GUESS (medium) triangle AABB min X
    float maxX = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(secondX), _mm_set_ss(firstX)));  // src: GUESS (medium) triangle AABB max X
    float minY = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(secondY), _mm_set_ss(firstY)));  // src: GUESS (medium) triangle AABB min Y
    float minZ = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(secondZ), _mm_set_ss(firstZ)));  // src: GUESS (medium) triangle AABB min Z
    float maxY = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(secondY), _mm_set_ss(firstY)));  // src: GUESS (medium) triangle AABB max Y

    bool found = false;  // src: GUESS (high) success flag

    minX = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(minX), _mm_set_ss(verts[thirdVertex + 0])));
    maxX = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(maxX), _mm_set_ss(verts[thirdVertex + 0])));
    minY = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(minY), _mm_set_ss(verts[thirdVertex + 1])));
    minZ = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(minZ), _mm_set_ss(verts[thirdVertex + 2])));
    maxY = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(maxY), _mm_set_ss(verts[thirdVertex + 1])));
    float maxZ = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(secondZ), _mm_set_ss(firstZ)));  // src: GUESS (low) triangle Z max
    maxZ = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(maxZ), _mm_set_ss(verts[thirdVertex + 2])));

    const float kInvMaxU32 = 2.3283064365386963e-10f;  // 1 / 2^32 scale for random floats

    do {
        if (found)
            break;
        unsigned int rX = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xFFFFFFFFu);  // src: GUESS (medium) random X sample
        pt.x = ((float)(uint64_t)rX * kInvMaxU32) * (maxX - minX) + minX;

        unsigned int rY = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xFFFFFFFFu);  // src: GUESS (medium) random Y sample
        pt.y = ((float)(uint64_t)rY * kInvMaxU32) * (maxY - minY) + minY;

        unsigned int rZ = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xFFFFFFFFu);  // src: GUESS (medium) random Z sample
        pt.z = ((float)(uint64_t)rZ * kInvMaxU32) * (maxZ - minZ) + minZ;

        found = mesh->IsPointInsideTriangle(triIdx, (unsigned int*)&pt, (long long*)(BSPathing_pInstance + 8), &out_unused) != 0;
        ++tries;
    } while (tries < 8);

    if (!found)
        return false;

    float tmpOut[3];  // src: GUESS (medium) output buffer for projected point
    float* res = BSNavmesh_MoveAwayFromEdge(mesh, tmpOut, &pt.x, 64.0f);  // src: GUESS (medium) projected point result
    uint32_t* nullDst = nullptr;  // src: GUESS (low) destination written by the copy below
    nullDst[0] = ((uint32_t*)res)[0];
    nullDst[1] = ((uint32_t*)res)[1];
    nullDst[2] = ((uint32_t*)res)[2];
    return true;
}
