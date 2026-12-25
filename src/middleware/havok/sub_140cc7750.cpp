// name: hkxMeshSection::appendGeometry  // src: FO4_PDB (hkxMeshSection::appendGeometry, matching code)
// Adds the vertices and triangles of a part of a mesh to a geometry.
#include "havok_error.h"
#include "havok_object.h"
#include "types/hkGeometry.h"
#include "types/hkxIndexBuffer.h"
#include "types/hkxMeshSection.h"

extern "C" void hkxMeshSection_collectVertexPositions(const hkxMeshSection* self, hkGeometry* geometry);  // 140cc7630: collectVertexPositions

namespace {
struct Triangle {  // hkGeometry::Triangle  src: HAVOK_SDK
    int a, b, c, material;
};
enum IndexType { kTriangleList = 1,
                 kTriangleStrip = 2 };  // hkxIndexBuffer::IndexType  src: HAVOK_SDK

__forceinline void AddTriangles(const hkxIndexBuffer* buffer, clib::hkArrayOf<Triangle>& triangles, int material) {
    const bool hasShortIndices = buffer->indices16.size > 0;
    const int count = buffer->indices16.size | buffer->indices32.size;
    const auto getIndex = [=](long long i) { return hasShortIndices ? (int)buffer->indices16.items[i] : (int)buffer->indices32.items[i]; };
    Triangle triangle;
    triangle.material = material;
    for (long long i = 0; i < count;) {
        switch (buffer->indexType) {
        case kTriangleStrip:
            if (i < 2) {
                ++i;
                continue;
            }
            if (i > 2) {
                // goes on from the edge of the triangle before
                const Triangle& last = triangles.items[triangles.size - 1];
                triangle.a = last.c;
                triangle.b = last.b;
                triangle.c = getIndex(i++);
                break;
            }
            i = 0;
            // the first one is like in a list
        case kTriangleList:
            triangle.a = getIndex(i);
            triangle.b = getIndex(i + 1);
            triangle.c = getIndex(i + 2);
            i += 3;
            break;
        default:
            havok::ReportWarning("Unsupported index buffer type - Ignoring", 0xABBAA883, "Mesh\\hkxMeshSection.cpp", 0x99);
            return;
        }
        havok::ReserveOneMore<sizeof(Triangle)>(triangles);
        triangles.items[triangles.size] = triangle;
        ++triangles.size;
    }
}
}

extern "C" void sub_140cc7750(const hkxMeshSection* self, hkGeometry* geometry, int material) {
    hkxMeshSection_collectVertexPositions(self, geometry);
    for (int i = 0; i < self->indexBuffers.size; ++i) AddTriangles(self->indexBuffers.items[i], (clib::hkArrayOf<Triangle>&)geometry->triangles, material);
}
