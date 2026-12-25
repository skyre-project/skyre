// name: hkpCompressedMeshShape: the big triangles as geometry  // src: GUESS (confidence: medium) (what it does)
// Adds the big triangles of a compressed mesh to a geometry. They are stored with full vertices and may have a transform.
#include "havok_object.h"
#include "havok_qs_transform.h"
#include "types/hkGeometry.h"
#include "types/hkGeometry__Triangle.h"
#include "types/hkpCompressedMeshShape.h"
#include "types/hkpCompressedMeshShape__BigTriangle.h"

extern "C" void hkVector4_setTransformedPos_a7390(__m128* result, const clib::hkQsTransformf* transform, const __m128* point);  // 140aa7390: setTransformedPos

extern "C" void sub_1410e9340(const hkpCompressedMeshShape* self, hkGeometry* geometry) {
    constexpr int kNoTransform = 0xFFFF;
    for (int i = 0; i < self->bigTriangles.size; ++i) {
        const hkpCompressedMeshShape__BigTriangle& triangle = self->bigTriangles.items[i];
        clib::hkVector4f vertices[3] = {
            self->bigVertices.items[triangle.a],
            self->bigVertices.items[triangle.b],
            self->bigVertices.items[triangle.c],
        };
        if (triangle.transformIndex != kNoTransform) {
            const clib::hkQsTransformf transform = self->transforms.items[triangle.transformIndex];
            for (clib::hkVector4f& vertex : vertices) hkVector4_setTransformedPos_a7390(&hksimd::Vec(vertex), &transform, &hksimd::Vec(vertex));
        }

        const int first = geometry->vertices.size;
        for (const clib::hkVector4f& vertex : vertices) havok::PushBack(geometry->vertices, vertex);
        havok::PushBack(geometry->triangles, hkGeometry__Triangle{first, first + 1, first + 2, 0});
    }
}
