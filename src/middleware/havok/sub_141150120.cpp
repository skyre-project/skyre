// name: hkAlgorithm::quickSortRecursive_141150120  // src: GUESS (confidence: high) (the sort of hkgpMesh::fetchAreaSortedTriangles)
// Sorts triangles from one place up to another, both included; the largest comes first.
#include "havok_gp_mesh.h"

using havok::GpTriangle;

namespace {
// Twice the area.
__forceinline float Area(const GpTriangle* triangle) {
    using namespace hksimd;
    const __m128 corner = Vec(triangle->vertices[0]->position);
    const __m128 across = Cross(_mm_sub_ps(Vec(triangle->vertices[1]->position), corner), _mm_sub_ps(Vec(triangle->vertices[2]->position), corner));
    return Sqrt(Dot3(across, across));
}
}

extern "C" void sub_141150120(GpTriangle** triangles, int first, int last, unsigned char isLess /* an empty object that compares */) {
    do {
        long long up = first;
        long long down = last;
        const GpTriangle* const middle = triangles[(first + last) >> 1];
        do {
            while (Area(triangles[up]) > Area(middle)) ++up;
            while (Area(middle) > Area(triangles[down])) --down;
            if (down < up)
                break;
            if (down != up) {
                GpTriangle* const kept = triangles[down];
                triangles[down] = triangles[up];
                triangles[up] = kept;
            }
            --down;
            ++up;
        } while (up <= down);
        if (first < (int)down)
            sub_141150120(triangles, first, (int)down, isLess);
        first = (int)up;
    } while (first < last);
}
