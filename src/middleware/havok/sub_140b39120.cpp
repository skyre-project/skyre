// name: hkpMeshWeldingUtility::createSingularVertexArray  // src: GUESS (confidence: high) (HAVOK_SDK declares it with these parameters)
// Lists the vertices of two triangles without repeating the shared ones: the three of the first, beginning with the shared
// edge, then those of the second that are not on that edge. Also says which vertices of the second triangle are on the edge.
// Returns how many there are: 4 if the triangles share the whole edge.
#include "havok_simd.h"

extern "C" int sub_140b39120(const __m128* triangle0, const __m128* triangle1, int edge, __m128* vertices, int* edgeOnTriangle1) {
    for (int i = 0; i < 3; ++i) vertices[i] = triangle0[(edge + i) % 3];
    int count = 3;
    for (int i = 0; i < 3; ++i) {
        const __m128 vertex = triangle1[i];
        int shared = 0;
        for (; shared < 2; ++shared) {
            const __m128 difference = _mm_sub_ps(vertices[shared], vertex);
            if (hksimd::Dot3(difference, difference) == 0.0f) break;
        }
        if (shared < 2)
            edgeOnTriangle1[shared] = i;
        else
            vertices[count++] = vertex;
    }
    return count;
}
