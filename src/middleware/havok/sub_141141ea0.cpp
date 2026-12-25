// name: hkgpMesh::splitEdge  // src: GUESS (confidence: medium) (what it does: a new vertex, then sub_141141b10 with the edge)
// Makes a new vertex and splits an edge with it. Returns an edge that starts there.
#include "havok_gp_mesh.h"

extern "C" havok::PoolBlock<havok::GpVertex>* hkGeometryProcessing_PoolAllocator_allocateNewPool_52520(havok::PoolBlock<havok::GpVertex>** blocks);  // 141152520: adds a block
extern "C" void hkgpMesh_splitEdge_41b10(havok::GpMesh* self, havok::GpEdge* result, const havok::GpEdge* edge, havok::GpVertex* vertex, bool flag);  // 141141b10

static __forceinline havok::GpVertex* AllocateVertex(havok::GpMesh* mesh) {
    havok::PoolBlock<havok::GpVertex>* block = mesh->vertexBlocks;
    if (!block || !block->freeItem) block = hkGeometryProcessing_PoolAllocator_allocateNewPool_52520(&mesh->vertexBlocks);
    havok::GpVertex* vertex = block->freeItem;
    block->freeItem = vertex->next;
    vertex->block = block;
    ++block->numUsed;

    __m128i initial[4];  // a new vertex has no values yet: whatever was in memory is copied
    __m128i* values = (__m128i*)&vertex->unk10;
    for (int i = 0; i < 4; ++i) values[i] = initial[i];
    vertex->unk50 = -1;

    vertex->previous = nullptr;
    vertex->next = mesh->firstVertex;
    if (mesh->firstVertex) mesh->firstVertex->previous = vertex;
    ++mesh->numVertices;
    mesh->firstVertex = vertex;
    return vertex;
}

extern "C" havok::GpEdge* sub_141141ea0(havok::GpMesh* self, havok::GpEdge* result, const havok::GpEdge* edge, const clib::hkVector4f* position, bool flag) {
    const havok::GpEdge edgeToSplit = *edge;
    havok::GpVertex* vertex = AllocateVertex(self);
    hksimd::Vec(vertex->unk40) = _mm_setzero_ps();
    vertex->position = *position;
    hkgpMesh_splitEdge_41b10(self, result, &edgeToSplit, vertex, flag);
    return result;
}
