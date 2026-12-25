// name: hkgpMesh::fetchPositions  // src: FO4_PDB (hkgpMesh::fetchPositions, matching code)
// Appends the places of all vertices to an array.
#include "havok_gp_mesh.h"
#include "havok_object.h"

extern "C" void sub_1411404e0(const havok::GpMesh* self, clib::hkArrayOf<__m128>* positions) {
    const int count = self->numVertices;
    const int size = positions->size;
    const int capacity = positions->capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < size + count) {
        const int doubled = 2 * capacity;
        hkArrayUtil_reserve(havok::ContainerHeap(), positions, size + count < doubled ? doubled : size + count, (int)sizeof(__m128));
    }
    positions->size += count;
    __m128* position = positions->items + size;
    for (const havok::GpVertex* vertex = self->firstVertex; vertex; vertex = vertex->next) *position++ = hksimd::Vec(vertex->position);
}
