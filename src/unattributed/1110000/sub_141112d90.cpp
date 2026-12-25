// name: hkAlgorithm::quickSortRecursive_141112d90  // src: GUESS (confidence: high) (the sort of hkgpIndexedMesh's stripper, sub_141112260)
// Sorts triangles from one place up to another, both included, by how many triangles their vertices have; the loneliest come first.
#include "havok_indexed_mesh.h"

using havok::indexed::Triangle;

namespace {
__forceinline int CountAround(const Triangle* triangle) {
    return triangle->vertices[0]->triangleCount + triangle->vertices[1]->triangleCount + triangle->vertices[2]->triangleCount;
}
}

extern "C" void sub_141112d90(Triangle** triangles, int first, int last, unsigned char isLess /* an empty object that compares */) {
    do {
        long long up = first;
        long long down = last;
        const Triangle* const middle = triangles[(first + last) >> 1];
        do {
            const int count = CountAround(middle);
            while (CountAround(triangles[up]) < count) ++up;
            while (count < CountAround(triangles[down])) --down;
            if (down < up)
                break;
            if (down != up) {
                Triangle* const kept = triangles[up];
                triangles[up] = triangles[down];
                triangles[down] = kept;
            }
            --down;
            ++up;
        } while (up <= down);
        if (first < (int)down)
            sub_141112d90(triangles, first, (int)down, isLess);
        first = (int)up;
    } while (first < last);
}
