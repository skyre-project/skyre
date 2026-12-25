// name: hkGskManifold_doesPointExistAndResort  // src: HAVOK_SDK (the library declares it, with the three results)
// Looks for the closest features of two shapes among the contact points that are already known. If one is the same it is moved to
// the front. If only a vertex of one of the shapes is the same, the old contact point is taken out of use.
#include <stdint.h>
#include "havok_gsk.h"

namespace {
enum PointExistsFlags {  // hkpGskManifoldPointExistsFlags
    kNotInManifold = 0,
    kInManifold = 1,
    kFeatureRemoved = 2,  // within the keep distance
};

// The number of the i-th vertex of a contact point. The manifold holds 16 * its place in the list of 2 byte numbers.
__forceinline uint16_t VertexId(const havok::GskManifold* manifold, const havok::GskContactPoint& point, int i) {
    const char* list = (const char*)&manifold->contactPoints[manifold->numContactPoints];
    return *(const uint16_t*)(list + (point.vertices[i] >> 3));
}

__forceinline bool HasSameFeatures(const havok::GskManifold* manifold, const havok::GskContactPoint& point, const hkpGskCache* cache) {
    if (point.dimA != cache->dimA || point.dimB != cache->dimB) return false;
    const int numVertices = cache->dimA + cache->dimB;
    return cache->vertices[0] == VertexId(manifold, point, 0) && cache->vertices[1] == VertexId(manifold, point, 1) &&
           (numVertices <= 2 || cache->vertices[2] == VertexId(manifold, point, 2)) &&
           (numVertices <= 3 || cache->vertices[3] == VertexId(manifold, point, 3));
}

__forceinline bool SharesVertex(const havok::GskManifold* manifold, const havok::GskContactPoint& point, const hkpGskCache* cache) {
    if (cache->dimA == 1 && point.dimA == 1 && VertexId(manifold, point, 0) == cache->vertices[0]) return true;
    return cache->dimB == 1 && point.dimB == 1 && VertexId(manifold, point, point.dimA) == cache->vertices[cache->dimA];
}
}  // namespace

extern "C" int sub_140c99170(havok::GskManifold* manifold, const hkpGskCache* newPoint) {
    const int numPoints = manifold->numContactPoints;
    for (int i = 0; i < numPoints; ++i) {
        havok::GskContactPoint& point = manifold->contactPoints[i];
        if (!HasSameFeatures(manifold, point, newPoint)) continue;
        if (i != 0) {
            const havok::GskContactPoint found = point;
            point = manifold->contactPoints[0];
            manifold->contactPoints[0] = found;
        }
        return kInManifold;
    }
    for (int i = 0; i < numPoints; ++i) {
        havok::GskContactPoint& point = manifold->contactPoints[i];
        if (!SharesVertex(manifold, point, newPoint)) continue;
        point.dimA = 0;
        point.dimB = 0;
        return kFeatureRemoved;
    }
    return kNotInManifold;
}
