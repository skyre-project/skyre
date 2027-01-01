// name: NavMesh::IsTriangleClear  // src: GUESS (confidence: low) (tests triangle against record array for overlapping vertices in height band, then checks centroid bo)
// sub_14124f6c0: tests whether the triangle (vertices a2, a3, a4 = u16 indices into the vertex array at *(a1+0x40)+0x10)
// is clear of every other record in the array at a1+0x10 (count a1+0x20): a record whose vertex lies inside the triangle in XY and
// whose height falls within the band [bounds+0x84 - 128, bounds+0x90 - 16] (bounds = *(a1+0x48)) makes it return false. Otherwise returns
// !sub_1411f27c0(centroid, a1+0x48, 128, -16)  (the centroid must be inside the bounds).
// Callees: sub_1411fa5f0 = IsPointInTriangleXYWithHeightRange, sub_1411f27c0 = PointInTransformedBounds.
#include "types/BSNavmesh.h"
#include "types/BSNavmeshObstacleCutter.h"
#include "global_names.h"  // global names

namespace {
// Struct_14124f6c0_bounds: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124f6c0_bounds {
    unsigned char _pad_0[0x84];
    float minZ;  // 84  src: GUESS (medium)
    unsigned char _pad_88[0x8];
    float maxZ;  // 90  src: GUESS (medium)
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_14124f6c0_bounds) == 0x98, "Struct_14124f6c0_bounds layout");
}
extern "C" bool BSNavmeshMath_IsPointInsideTriangle(void* a, void* b, void* c, void* p, void* outDz, float above, float below);  // 1411fa5f0
extern "C" bool IsPointInBox(void* pos, void* xform, float a3, float a4);  // 1411f27c0
extern "C" float DAT_1420d4d68;  // setting values (128.0 / -16.0)
extern "C" float DAT_1420d4d80;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14124f6c0(BSNavmeshObstacleCutter* ctx /* src: GUESS (low) */, unsigned short* idxA /* src: GUESS (medium) */, unsigned short* idxB /* src: GUESS (medium) */, unsigned short* idxC /* src: GUESS (medium) */) {
    float* vertBase = (float*)ctx->navmesh->vertices.data;  // src: GUESS (medium) vertex array base
    float vA[3], vB[3], vC[3], recPos[3], centroid[4];  // src: GUESS (medium) triangle corners, record vertex, centroid
    float dz;  // src: GUESS (medium) height offset from sub_1411fa5f0
    unsigned vertIdxA = *idxA;  // src: GUESS (low)
    vA[0] = vertBase[3 * vertIdxA];
    vA[1] = vertBase[3 * vertIdxA + 1];
    vA[2] = vertBase[3 * vertIdxA + 2];
    vertBase = (float*)ctx->navmesh->vertices.data;
    unsigned vertIdxB = *idxB;  // src: GUESS (low)
    vB[0] = vertBase[3 * vertIdxB];
    vB[1] = vertBase[3 * vertIdxB + 1];
    vB[2] = vertBase[3 * vertIdxB + 2];
    vertBase = (float*)ctx->navmesh->vertices.data;
    unsigned vertIdxC = *idxC;  // src: GUESS (low)
    vC[0] = vertBase[3 * vertIdxC];
    vC[1] = vertBase[3 * vertIdxC + 1];
    vC[2] = vertBase[3 * vertIdxC + 2];
    centroid[0] = ((vB[0] + vA[0]) + vC[0]) * 0.33333001f;
    centroid[1] = ((vB[1] + vA[1]) + vC[1]) * 0.33333001f;
    centroid[2] = ((vB[2] + vA[2]) + vC[2]) * 0.33333001f;
    dz = 0.0f;
    for (unsigned r = 0; r < ctx->cutVertexCount; ++r) {  // src: GUESS (medium) record loop index
        unsigned short* entry = (((unsigned short**)ctx->cutVertices))[r];  // src: GUESS (medium) record index entry
        float* recVerts = (float*)ctx->navmesh->vertices.data;  // src: GUESS (medium) vertex array base
        unsigned vk = *entry;  // src: GUESS (medium) vertex index of record
        recPos[0] = recVerts[3 * vk];
        recPos[1] = recVerts[3 * vk + 1];
        recPos[2] = recVerts[3 * vk + 2];
        if (entry == idxA || entry == idxB || entry == idxC)
            continue;  // skip the triangle's own vertices
        if (!BSNavmeshMath_IsPointInsideTriangle(vA, vB, vC, recPos, &dz, 3.4028234663852886e+38f, 3.4028234663852886e+38f))
            continue;
        Struct_14124f6c0_bounds* bounds = (Struct_14124f6c0_bounds*)ctx->obstacleData;  // src: GUESS (medium) bounds record of the navmesh
        float recZ = recPos[2] + dz;  // src: GUESS (medium) record height after offset
        if (recZ > fMaxHeightFromObstacleBoxToToNavmesh_Pathfinding + bounds->maxZ)
            continue;
        if (recZ >= bounds->minZ - fMaxHeightFromNavmeshToObstacleBoxBottom_Pathfinding)
            return false;
    }
    return !IsPointInBox(centroid, &ctx->obstacleData, fMaxHeightFromNavmeshToObstacleBoxBottom_Pathfinding, fMaxHeightFromObstacleBoxToToNavmesh_Pathfinding);
}
