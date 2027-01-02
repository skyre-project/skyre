// name: hkpGskManifold_removePoint  // src: GUESS (confidence: medium) (hkpGskfAgent::removePoint, sub_140cc3660, hands the manifold and the index of the point here)
// sub_140c9a2a0: takes a contact point out of a GSK manifold: the last point takes its place, the vertex numbers behind
// the points move up by one point, and then the vertices no point uses any more are dropped.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_gsk.h"

using havok::GskManifold;

extern "C" void hkGskManifold_garbageCollectVertices(GskManifold* manifold);  // 140c9a740: removes the vertices that no contact point uses

extern "C" void sub_140c9a2a0(GskManifold* manifold /* src: GUESS (high) */, int index /* src: GUESS (high) */) {
    const unsigned int count = manifold->numContactPoints;
    const unsigned int last = count - 1;
    manifold->numContactPoints = last;
    manifold->contactPoints[index] = manifold->contactPoints[last];

    // the vertex numbers (16 bits each) follow the points: move them, two at a time, into the freed place
    unsigned int* to = (unsigned int*)&manifold->contactPoints[(int)last];
    const unsigned int* from = (const unsigned int*)&manifold->contactPoints[count];
    for (int pairs = (manifold->numVertsA - 1 + manifold->numVertsB) >> 1; pairs >= 0; --pairs)
        *to++ = *from++;
    hkGskManifold_garbageCollectVertices(manifold);
}
