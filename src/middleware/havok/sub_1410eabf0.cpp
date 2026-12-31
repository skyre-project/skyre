// name: hkpCompressedMeshShapeBuilder::addLeftOverTriangle  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 2 matched callees agree; declared void hkpCompressedMeshShapeBuilder::addLeftOverTriangle(hkVector4 const &,hkVector4 const &,hkVector4 const &,int,hkpCompressedMeshShapeBuilder::TriangleMapping *))
// Keeps a triangle that does not fit into a chunk, with the place it came from.
#include "havok_object.h"
#include "types/hkpCompressedMeshShapeBuilder.h"

extern "C" int addVertex(hkGeometry* geometry, const clib::hkVector4f* vertex);  // 1410eaff0: the index of the vertex, which it adds if it is new

extern "C" void sub_1410eabf0(hkpCompressedMeshShapeBuilder* self, const clib::hkVector4f* vertexA /* src: GUESS (medium) */, const clib::hkVector4f* vertexB /* src: GUESS (medium) */, const clib::hkVector4f* vertexC /* src: GUESS (medium) */, int material, const havok::TriangleMapping* mapping /* src: GUESS (high) */) {
    hkGeometry__Triangle triangle;
    triangle.a = addVertex(&self->leftOver, vertexA);
    triangle.b = addVertex(&self->leftOver, vertexB);
    triangle.c = addVertex(&self->leftOver, vertexC);
    triangle.material = material;
    havok::PushBack(self->leftOver.triangles, triangle);
    if (mapping) {
        clib::hkArrayOf<havok::TriangleMapping>* bigMapping = &self->bigMapping;
        havok::ReserveOneMore<sizeof(havok::TriangleMapping)>(*bigMapping);
        havok::TriangleMapping* place = &bigMapping->items[bigMapping->size];
        if (place)
            *place = *mapping;
        ++bigMapping->size;
    }
}
