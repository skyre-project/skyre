// name: hkpCompressedMeshShapeBuilder::createMeshFromGeometry  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.286, 2 matched callees agree; declared static hkpCompressedMeshShape * hkpCompressedMeshShapeBuilder::createMeshFromGeometry(hkGeometry const &,float,hkpCompressedMeshShape::MaterialType))
// Builds a compressed mesh from a list of vertices and triangles.
#include "types/_hk.h"
#include "types/hkGeometry.h"
#include "types/hkpCompressedMeshShape.h"
#include "types/hkpCompressedMeshShapeBuilder.h"
#include "global_names.h"

extern "C" void hkpCompressedMeshShapeBuilder_ctor(hkpCompressedMeshShapeBuilder* self);  // 1410eb6e0: the constructor
extern "C" void bhkCompressedMeshShapeData_dtor_ab5f0(hkpCompressedMeshShapeBuilder* self);  // 1410ab5f0: the destructor
extern "C" hkpCompressedMeshShape* hkpCompressedMeshShapeBuilder_createMeshShape(hkpCompressedMeshShapeBuilder* self, float radius, int materialType, int bitsPerIndex);  // 1410e7000: createMeshShape
extern "C" int hkpCompressedMeshShapeBuilder_beginSubpart(hkpCompressedMeshShapeBuilder* self, hkpCompressedMeshShape* mesh);  // 1410e79d0: beginSubpart
extern "C" void hkpCompressedMeshShapeBuilder_addGeometry(hkpCompressedMeshShapeBuilder* self, const hkGeometry* geometry, const clib::hkMatrix4f* transform, hkpCompressedMeshShape* mesh);  // 1410e70c0: addGeometry
extern "C" void hkpCompressedMeshShapeBuilder_endSubpart(hkpCompressedMeshShapeBuilder* self, hkpCompressedMeshShape* mesh);  // 1410e7a90: endSubpart
extern "C" void hkpCompressedMeshShapeBuilder_addInstance(hkpCompressedMeshShapeBuilder* self, int subpart, const clib::hkMatrix4f* transform, hkpCompressedMeshShape* mesh, const void* unk5);  // 1410e7b00: addInstance (retail tests the whole pointer)
extern "C" const clib::hkMatrix4f DAT_14325bac0;  // identity

extern "C" hkpCompressedMeshShape* sub_1410e6f30(const hkGeometry* geometry, float radius, int materialType) {
    constexpr int kBitsPerIndex = 17;

    hkpCompressedMeshShapeBuilder builder;
    hkpCompressedMeshShapeBuilder_ctor(&builder);
    hkpCompressedMeshShape* mesh = hkpCompressedMeshShapeBuilder_createMeshShape(&builder, radius, materialType, kBitsPerIndex);
    const int subpart = hkpCompressedMeshShapeBuilder_beginSubpart(&builder, mesh);
    hkpCompressedMeshShapeBuilder_addGeometry(&builder, geometry, &hkMatrix4Identity, mesh);
    hkpCompressedMeshShapeBuilder_endSubpart(&builder, mesh);
    hkpCompressedMeshShapeBuilder_addInstance(&builder, subpart, &hkMatrix4Identity, mesh, nullptr);
    bhkCompressedMeshShapeData_dtor_ab5f0(&builder);
    return mesh;
}
