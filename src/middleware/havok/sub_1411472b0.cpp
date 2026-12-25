// name: hkgpMesh::tetrahedronVolume6  // src: FO4_PDB (order: between 1411467e0 and 141147360; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 165, here 161)
// Six times the volume of the body that the two triangles of an edge make up; its sign tells whether the edge is convex.
#include "havok_gp_mesh.h"

extern "C" const float* hkMatrix3_getDeterminant(const __m128* columns, __m128* determinant);  // 140aab280: hkMatrix3::getDeterminant

extern "C" float sub_1411472b0(const havok::GpEdge* edge, void* /*unused*/) {
    const havok::GpTriangle* triangle = edge->triangle;
    const int index = (int)edge->index;
    const uintptr_t link = triangle->links[index];
    const havok::GpTriangle* other = havok::TriangleOfLink(link);
    if (!other)
        return 0.0f;
    const int otherIndex = havok::IndexOfLink(link);
    const __m128 corner = hksimd::Vec(triangle->vertices[index]->position);
    const __m128 ways[3] = {
        _mm_sub_ps(hksimd::Vec(other->vertices[otherIndex]->position), corner),
        _mm_sub_ps(hksimd::Vec(triangle->vertices[havok::PreviousCorner(index)]->position), corner),
        _mm_sub_ps(hksimd::Vec(other->vertices[havok::PreviousCorner(otherIndex)]->position), corner),
    };
    __m128 determinant;
    return *hkMatrix3_getDeterminant(ways, &determinant);
}
