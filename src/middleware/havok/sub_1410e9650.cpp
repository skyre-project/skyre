// name: hkpCompressedMeshShapeBuilder::appendGeometry  // src: GUESS (confidence: medium) (adds the triangles of another geometry with their vertex indices moved, then its vertices)
#include "havok_object.h"
#include "types/hkpCompressedMeshShapeBuilder.h"

extern "C" void BSTArray_AppendRange(clib::hkArrayOf<hkGeometry__Triangle>* self, hkMemoryAllocator* heap, const hkGeometry__Triangle* source, int count);  // 1410ebdd0
extern "C" void hkArray_append_ebf20(clib::hkArrayOf<clib::hkVector4f>* self, hkMemoryAllocator* heap, const clib::hkVector4f* source, int count);  // 1410ebf20

extern "C" void sub_1410e9650(hkpCompressedMeshShapeBuilder* self, hkGeometry* dest /* src: GUESS (medium) */, const hkGeometry* geometry /* src: GUESS (medium) */) {
    int i = dest->triangles.size;
    const int firstVertex = dest->vertices.size;
    BSTArray_AppendRange(&dest->triangles, havok::ContainerHeap(), geometry->triangles.items, geometry->triangles.size);
    for (; i < dest->triangles.size; ++i) {
        dest->triangles.items[i].a += firstVertex;
        dest->triangles.items[i].b += firstVertex;
        dest->triangles.items[i].c += firstVertex;
    }
    hkArray_append_ebf20(&dest->vertices, havok::ContainerHeap(), geometry->vertices.items, geometry->vertices.size);
}
