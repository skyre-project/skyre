// name: hkpCompressedMeshShapeBuilder::snapGeometry_1410e8b30  // src: GUESS (confidence: medium) (matching code,  has hkpCompressedMeshShapeBuilder::sna...; addGeometry, sub_1410e70c0, calls it)
// Welds the vertices, moves all to multiples of the error, and puts vertices that lie on an edge or face of a triangle exactly onto it.
#include "havok_array_copy.h"
#include "havok_mesh_builder.h"
#include "havok_tjunctions.h"

using namespace havok;

namespace {
struct Builder {  // hkpCompressedMeshShapeBuilder  src: HAVOK_SDK
    float error;                        // 00
    float overlapRatio;                 // 04
    int stripperPasses;                 // 08
    bool weldVertices;                  // 0C
    bool preserveTjunctions;            // 0D
    float TjunctionTolerance;           // 10
    float weldTolerance;                // 14
    unsigned char _pad_18[0x20];
    clib::hkArrayOf<ProximityInfo> Tjunctions;         // 38
    clib::hkArrayOf<clib::hkVector4f> weldedVertices;  // 48
    unsigned char _pad_58[0x34];
    int numDegenerate;  // 8C  in the statistics
    unsigned char _pad_90[0x48];
    Geometry geometry;  // D8
    unsigned char _pad_F8[8];
    int TjunctionsBase;  // 100
};
static_assert(offsetof(Builder, numDegenerate) == 0x8C && offsetof(Builder, geometry) == 0xD8 && offsetof(Builder, TjunctionsBase) == 0x100,
              "mesh builder prefix layout");

using Mapping = clib::hkArrayOf<TriangleMapping>;
}

extern "C" void hkGeometryUtils_weldVertices_0d4e0(Geometry* geometry, float threshold, bool removesUnused, clib::hkArrayOf<int>* vertexMap, clib::hkArrayOf<int>* triangleMap);  // 14110d4e0
extern "C" void hkGeometryUtils_weldVertices_NoMaps(Geometry* geometry, float threshold);  // 14110d420: the same without the maps
extern "C" void sub_1410ec100(Mapping* self, const Mapping* other);  // hkArray::operator=
extern "C" void sub_14110c830(const Geometry* geometry, clib::hkArrayOf<ProximityInfo>* Tjunctions, clib::hkArrayOf<clib::hkVector4f>* weldedVertices,
                              float junctionTolerance, float weldTolerance);  // hkTjunctionDetector::detect
extern "C" void hkpCompressedMeshShapeBuilder_snapGeometry_e9570(Geometry* geometry, float error);  // 1410e9570: snaps all vertices
extern "C" void projectOnEdge(__m128* point, const __m128* a, const __m128* b);  // 1410eb0a0: projectOnEdge

extern "C" void sub_1410e8b30(Builder* self, Mapping* mapping) {
    if (self->weldVertices) {
        if (mapping) {
            clib::hkArrayOf<int> vertexMap, triangleMap;
            Mapping remaining;
            InitArray(vertexMap);
            InitArray(triangleMap);
            InitArray(remaining);
            hkGeometryUtils_weldVertices_0d4e0(&self->geometry, self->weldTolerance, false, &vertexMap, &triangleMap);
            for (int i = 0; i < triangleMap.size; ++i) {
                if (triangleMap.items[i] == -1) {
                    ++self->numDegenerate;
                    continue;
                }
                const TriangleMapping& triangle = mapping->items[i];
                ReserveOneMore<sizeof(TriangleMapping)>(remaining);
                remaining.items[remaining.size] = triangle;
                ++remaining.size;
            }
            sub_1410ec100(mapping, &remaining);
            FreeArray<sizeof(TriangleMapping)>(remaining);
            FreeArray<sizeof(int)>(triangleMap);
            FreeArray<sizeof(int)>(vertexMap);
        } else {
            hkGeometryUtils_weldVertices_NoMaps(&self->geometry, self->weldTolerance);
        }
    }
    self->TjunctionsBase = self->Tjunctions.size;
    sub_14110c830(&self->geometry, &self->Tjunctions, &self->weldedVertices, self->TjunctionTolerance, self->weldTolerance);
    hkpCompressedMeshShapeBuilder_snapGeometry_e9570(&self->geometry, self->error);

    using namespace hksimd;
    for (int i = self->TjunctionsBase; i < self->Tjunctions.size; ++i) {
        ProximityInfo& info = self->Tjunctions.items[i];
        __m128* const vertices = (__m128*)self->geometry.vertices.items;
        const GeometryTriangle& triangle = self->geometry.triangles.items[info.key];
        __m128& vertex = vertices[info.index];
        const __m128 &a = vertices[triangle.a], &b = vertices[triangle.b], &c = vertices[triangle.c];
        switch (info.type) {
        case kNearFace: {
            const __m128 across = Cross(_mm_sub_ps(c, b), _mm_sub_ps(a, b));
            const __m128 normal = _mm_mul_ps(across, _mm_set1_ps(FastReciprocalSqrt(Dot3(across, across))));
            vertex = _mm_sub_ps(vertex, _mm_mul_ps(_mm_set1_ps(Dot3(_mm_sub_ps(vertex, a), normal)), normal));
            break;
        }
        case kNearEdge0:
            projectOnEdge(&vertex, &a, &b);
            break;
        case kNearEdge1:
            projectOnEdge(&vertex, &b, &c);
            break;
        case kNearEdge2:
            projectOnEdge(&vertex, &c, &a);
            break;
        }
        Vec(info.vertex) = vertex;
        Vec(info.v0) = a;
        Vec(info.v1) = b;
        Vec(info.v2) = c;
    }
}
