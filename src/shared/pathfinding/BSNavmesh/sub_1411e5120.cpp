// name: BSNavmesh::FindInterectingEdge  // src: FO4_PDB (order: between 1411e3a50 and 1411e5450; bytes alike, no other candidate close, callees or strings agree; FO4 size 427, here 399)
// sub_1411e5120: gather triangle XY corners via index table, scan edges with sub_1411faaf0, return edge index with positive cross product or -1
// SegmentIntersectXY: sub_1411faaf0
#include "types/BSNavmesh.h"
extern "C" bool BSNavmeshMath_Find2DIntersection_faaf0(void* a, void* b, void* c, void* d, void* e);  // 1411faaf0

extern "C" unsigned int sub_1411e5120(BSNavmesh* self /* src: GUESS (low) */, unsigned short triIndex /* src: GUESS (low) */, int skipEdge /* src: GUESS (low) */, float* pointA /* src: GUESS (low) */, float* pointB /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */) {
    char* vertices = (char*)self->vertices.data;  // src: GUESS (medium)
    unsigned short* indexTable = (unsigned short*)self->triangles.data;  // src: GUESS (medium)
    unsigned short* tri = indexTable + 8 * (unsigned int)triIndex;  // src: GUESS (medium)
    float* vertexFloats = (float*)vertices;  // src: GUESS (medium)
    float corners[6];  // src: GUESS (medium)
    corners[0] = vertexFloats[3 * tri[0]];
    corners[1] = vertexFloats[3 * tri[0] + 1];
    corners[2] = vertexFloats[3 * tri[1]];
    corners[3] = vertexFloats[3 * tri[1] + 1];
    corners[4] = vertexFloats[3 * tri[2]];
    corners[5] = vertexFloats[3 * tri[2] + 1];

    // scan the three edges; the first edge (not skipEdge) whose segment crosses A-B with positive cross wins
    unsigned int result = 0xFFFFFFFFu;  // src: GUESS (medium)
    int edge = 0;  // src: GUESS (medium)
    float* cur = corners;  // src: GUESS (medium)
    do {
        if (result != 0xFFFFFFFFu)
            break;
        if (edge != skipEdge) {
            if (BSNavmeshMath_Find2DIntersection_faaf0(cur, &corners[2 * ((edge + 1) % 3)], pointA, pointB, (void*)ctx)) {
                float* next = &corners[2 * ((edge + 1) % 3)];  // src: GUESS (medium)
                float cross = (float)((float)(next[1] - cur[1]) * (float)(pointB[0] - pointA[0]))  // src: GUESS (medium)
                              - (float)((float)(next[0] - cur[0]) * (float)(pointB[1] - pointA[1]));
                if (cross > 0.0f)
                    result = edge;
            }
        }
        ++edge;
        cur += 2;
    } while (edge < 3);
    return result;
}
