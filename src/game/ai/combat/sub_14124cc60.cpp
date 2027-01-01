// name: BSNavmeshObstacleCutter::ResetNavMeshFromObstacleUndoData  // src: LE_MAP (matched by reading the code, confidence: high: drops added triangles, shrinks vertices and triangles to original counts; LE map name, called by BSNavmesh::RemoveObstacle)
// sub_14124cc60: stores a2/a3 into self, conditional sub_1411e1ee0 call, then sub_1404c0f60/sub_1404c0ee0 calls; returns 1.
#include "types/BSNavmeshObstacleUndoData.h"
#include "types/Struct_14124cc60.h"
#include "types/BSNavmeshObstacleCutter.h"
#include "types/BSNavmesh.h"
struct BSNavmesh;

extern "C" char BSNavmesh_RemoveTrianglesFromGrid(BSNavmesh* a, unsigned short b, unsigned short c);  // 1411e1ee0
extern "C" bool BSTArray_Resize_c0f60(void* a, unsigned int b);  // 1404c0f60
extern "C" char BSTArray_SetSize_c0ee0(void* a, unsigned int b);  // 1404c0ee0

extern "C" char sub_14124cc60(BSNavmeshObstacleCutter* self, BSNavmesh* items /* src: GUESS (low) */, BSNavmeshObstacleUndoData* range /* src: GUESS (low) */) {
    // Cache both inputs in self so the later calls can reload them.
    self->navmesh = items;  // src: GUESS (medium)
    *(char**)&self->undoData = (char*)range;  // src: GUESS (medium)
    BSNavmesh* cur = items;  // src: GUESS (medium)
    int count = ((range->addedTriangleCount));  // src: GUESS (medium)
    if (count) {
        // Range call: start index at range+0x28, end index = start + count - 1.
        BSNavmesh_RemoveTrianglesFromGrid(items, (range->originalTriangleCount), count + (range->originalTriangleCount) - 1);
        // The call above may change the cached pointers, so reload them.
        range = (BSNavmeshObstacleUndoData*)self->undoData;
        cur = self->navmesh;
    }
    // BSTArray-style field updates (sub_1404c0f60 / sub_1404c0ee0 are BSTArray::Resize per the known names).
    BSTArray_Resize_c0f60(&cur->vertices, (range->originalVertexCount));
    BSTArray_SetSize_c0ee0(&((BSNavmesh*)self->navmesh)->triangles, *(unsigned int*)&((BSNavmeshObstacleUndoData*)self->undoData)->originalTriangleCount);
    return 1;
}
