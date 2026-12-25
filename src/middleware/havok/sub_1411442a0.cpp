// name: hkgpMesh::appendFromGeometry_Transform  // src: FO4_PDB (hkgpMesh::appendFromGeometry, matching code)
// Adds the triangles of a geometry, moved by a transform.
#include "havok_simd.h"

extern "C" void hkgpMesh_appendFromGeometry(void* self, const void* geometry, const __m128* matrix, int material, bool unk5, bool unk6);  // 141144320: the same with a hkMatrix4

extern "C" void sub_1411442a0(void* self, const void* geometry, const __m128* transform, int material, bool unk5, bool unk6) {
    const __m128 xyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));
    __m128 matrix[4];
    for (int i = 0; i < 3; ++i) matrix[i] = _mm_and_ps(transform[i], xyz);
    matrix[3] = hksimd::WithW(transform[3], _mm_set1_ps(1.0f));
    hkgpMesh_appendFromGeometry(self, geometry, matrix, material, unk5, unk6);
}
