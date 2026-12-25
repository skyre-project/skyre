// name: hkgpMesh::getBoundingBox  // src: FO4_PDB (hkgpMesh::getBoundingBox, matching code)
// The box around all vertices.
#include "havok_gp_mesh.h"

struct Aabb {  // hkAabb
    __m128 low, high;
};

extern "C" Aabb* sub_1411401a0(const havok::GpMesh* self, Aabb* result) {
    const havok::GpVertex* vertex = self->firstVertex;
    result->low = result->high = hksimd::Vec(vertex->position);
    for (; vertex; vertex = vertex->next) {
        result->low = _mm_min_ps(result->low, hksimd::Vec(vertex->position));
        result->high = _mm_max_ps(result->high, hksimd::Vec(vertex->position));
    }
    return result;
}
