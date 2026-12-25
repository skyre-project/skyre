// name: hkArray<hkgpMesh::Edge>::append  // src: GUESS (confidence: high) (hkArray's append for elements of 16 bytes; next to hkgpMesh's functions)
// Adds several elements at the end of an array.
#include "havok_bit_flags.h"
#include "havok_gp_mesh.h"

extern "C" void sub_141151ad0(clib::hkArrayOf<havok::GpEdge>* self, void* allocator, const havok::GpEdge* edges, int numEdges) {
    const int newSize = self->size + numEdges;
    havok::Reserve(*self, allocator, newSize);
    for (int i = 0; i < numEdges; ++i) self->items[self->size + i] = edges[i];
    self->size = newSize;
}
