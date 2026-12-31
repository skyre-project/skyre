// name: hkpCompressedMeshShapeBuilder::addBigTriangles  // src: HAVOK_SDK (matching code by its callees, constants and strings (score 0.500))
// Adds the triangles that did not fit into a chunk to the mesh and returns the index of the first.
#include <new>
#include "havok_object.h"
#include "types/hkpCompressedMeshShape.h"
#include "types/hkpCompressedMeshShapeBuilder.h"
#include "types/hkpCompressedMeshShape__BigTriangle.h"

namespace {
struct BigTriangle : hkpCompressedMeshShape__BigTriangle {  // the constructor of the class
    __forceinline BigTriangle() {
        material = 0;
        weldingInfo = 0;
        transformIndex = 0xFFFF;
    }
};
}

extern "C" void hkGeometryUtils_weldVertices_NoMaps(hkGeometry* geometry, float threshold);  // 14110d420
extern "C" void hkArray_append_ebf20(clib::hkArrayOf<clib::hkVector4f>* self, hkMemoryAllocator* heap, const clib::hkVector4f* source, int count);  // 1410ebf20

extern "C" int sub_1410ea560(hkpCompressedMeshShapeBuilder* self, hkpCompressedMeshShape* mesh /* src: GUESS (medium) */) {
    hkGeometryUtils_weldVertices_NoMaps(&self->leftOver, 0.001f);

    const int firstVertex = mesh->bigVertices.size;
    hkArray_append_ebf20(&mesh->bigVertices, havok::ContainerHeap(), self->leftOver.vertices.items, self->leftOver.vertices.size);

    const int firstTriangle = mesh->bigTriangles.size;
    const int count = self->leftOver.triangles.size;
    clib::hkArrayOf<hkpCompressedMeshShape__BigTriangle>& array = mesh->bigTriangles;
    const int oldSize = array.size;
    const int capacity = array.capacityAndFlags & havok::kArrayCapacityMask;
    const int needed = oldSize + count;
    if (capacity < needed)
        hkArrayUtil_reserve(havok::ContainerHeap(), &array, needed < 2 * capacity ? 2 * capacity : needed, sizeof(BigTriangle));
    BigTriangle* added = (BigTriangle*)&array.items[array.size];
    for (int i = 0; i < count; ++i, ++added)
        if (added) new (added) BigTriangle;
    array.size += count;

    BigTriangle* triangles = (BigTriangle*)&array.items[oldSize];
    for (int i = 0; i < self->leftOver.triangles.size; ++i) {
        const hkGeometry__Triangle& source = self->leftOver.triangles.items[i];
        BigTriangle triangle;
        triangle.a = (uint16_t)(source.a + firstVertex);
        triangle.b = (uint16_t)(source.b + firstVertex);
        triangle.c = (uint16_t)(source.c + firstVertex);
        triangle.material = (uint16_t)source.material;
        triangles[i] = triangle;
    }

    self->statistics.numBigTriangles += self->leftOver.triangles.size;
    self->statistics.numBigVertices += self->leftOver.vertices.size;
    self->leftOver.vertices.size = 0;
    self->leftOver.triangles.size = 0;
    return firstTriangle;
}
