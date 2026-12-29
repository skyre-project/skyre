// name: hkgpMesh::isConcave  // src: FO4_PDB (order: between 1411467e0 and 141147360; position, no other candidate close, 1 direct neighbour paired; FO4 size 67, here 46)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141147270: copy 16 bytes from *a2 to a stack temp, call sub_1411472b0(&tmp, a2), return a3 > result.
#include <intrin.h>

extern "C" float hkgpMesh_tetrahedronVolume6(void* edge, void* a2);  // 1411472b0

extern "C" bool sub_141147270(void* unusedArg /* src: GUESS (low) */, void* vertex /* src: GUESS (medium) */, float maxDistance /* src: GUESS (medium) */) {
    __m128 position = _mm_loadu_ps((const float*)vertex);
    return maxDistance > hkgpMesh_tetrahedronVolume6(&position, vertex);
}
