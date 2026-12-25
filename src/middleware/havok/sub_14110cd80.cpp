// name: hkTjunctionDetector::detect_14110cd80  // src: HAVOK_SDK (declared in hkTjunctionDetector.h for a mesh shape with a tree around it; the same parameters)
// Finds vertices that lie on an edge or a face of a triangle they do not belong to, and those that lie on another vertex.
#include "havok_inplace_array.h"
#include "havok_tjunctions.h"

using namespace havok;

namespace {
struct Mesh {  // hkpSimpleMeshShape  src: HAVOK_SDK
    unsigned char _pad_0[0x30];
    clib::hkArrayOf<clib::hkVector4f> vertices;   // 30
    clib::hkArrayOf<GeometryTriangle> triangles;  // 40
};
struct Aabb {  // hkAabb
    __m128 low, high;
};
struct BvTree {  // hkpBvTreeShape  src: SHAPE
    virtual void slot000();
    virtual void slot001();
    virtual void slot002();
    virtual void slot003();
    virtual void slot004();
    virtual void slot005();
    virtual void slot006();
    virtual void slot007();
    virtual void slot008();
    virtual void slot009();
    virtual void slot00A();
    virtual void queryAabb(const Aabb* aabb, clib::hkArrayOf<int>* keys) const;  // slot 00B
};
}

extern "C" bool IsVector3WithinDistance(const __m128* a, const __m128* b, float tolerance);  // 14110d330: whether two points are near each other
extern "C" int hkTjunctionDetector_vertexCloseToTriangle(const __m128* vertex, const __m128* a, const __m128* b, const __m128* c, float tolerance);  // 14110c9a0: vertexCloseToTriangle
extern "C" bool HasTriangle(const Mesh* mesh, const clib::hkArrayOf<int>* keys, int vertex, int edgeStart, int edgeEnd);  // 14110d380: whether a triangle of the list has all three

extern "C" void sub_14110cd80(const Mesh* mesh, const BvTree* tree, clib::hkArrayOf<ProximityInfo>* Tjunctions, clib::hkArrayOf<clib::hkVector4f>* weldedVertices,
                              float junctionTolerance, float weldTolerance) {
    using namespace hksimd;
    for (int i = 0; i < mesh->vertices.size; ++i) {
        const __m128* const vertex = &Vec(mesh->vertices.items[i]);
        const __m128 margin = _mm_set1_ps(junctionTolerance);
        const __m128 furthest = _mm_castsi128_ps(_mm_set1_epi32(0x7F7FFFEE));  // hkReal's maximum
        Aabb aabb;
        aabb.low = _mm_sub_ps(_mm_min_ps(furthest, *vertex), margin);
        aabb.high = _mm_add_ps(_mm_max_ps(Negate(furthest), *vertex), margin);
        InplaceArray<int, 0x80> keys;
        tree->queryAabb(&aabb, &keys);

        bool isWelded = false;
        for (int k = 0; k < keys.size; ++k) {
            const int key = keys.items[k];
            const GeometryTriangle& triangle = mesh->triangles.items[key];
            const int a = triangle.a, b = triangle.b, c = triangle.c;
            if (a == i || b == i || c == i)
                continue;
            const __m128* const vertices = &Vec(mesh->vertices.items[0]);
            if (IsVector3WithinDistance(vertex, &vertices[a], weldTolerance) || IsVector3WithinDistance(vertex, &vertices[b], weldTolerance) ||
                IsVector3WithinDistance(vertex, &vertices[c], weldTolerance)) {
                isWelded = true;
                continue;
            }
            const int type = hkTjunctionDetector_vertexCloseToTriangle(vertex, &vertices[a], &vertices[b], &vertices[c], junctionTolerance);
            if (type == kNearNone)
                continue;
            if (type == kNearEdge0 && HasTriangle(mesh, &keys, i, a, b))
                continue;
            if (type == kNearEdge1 && HasTriangle(mesh, &keys, i, b, c))
                continue;
            if (type == kNearEdge2 && HasTriangle(mesh, &keys, i, a, c))
                continue;
            ProximityInfo info;
            Vec(info.vertex) = *vertex;
            info.index = i;
            info.key = key;
            info.type = type;
            Vec(info.v0) = vertices[a];
            Vec(info.v1) = vertices[b];
            Vec(info.v2) = vertices[c];
            ReserveOneMore<sizeof(ProximityInfo)>(*Tjunctions);
            Tjunctions->items[Tjunctions->size] = info;
            ++Tjunctions->size;
        }
        if (isWelded) {
            ReserveOneMore<sizeof(clib::hkVector4f)>(*weldedVertices);
            Vec(weldedVertices->items[weldedVertices->size]) = *vertex;
            ++weldedVertices->size;
        }
    }
}
