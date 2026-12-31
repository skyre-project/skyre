// name: hkpCompressedMeshShapeShared::CreateFromGeometry  // src: GUESS (confidence: low) (fills a mesh shape builder on the stack with an error of 0.001 and creates the shape from the given geometry)
#include "types/hkGeometry.h"
#include "types/hkpCompressedMeshShape.h"
#include "havok_empty_mesh_builder.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325bac0[];
extern "C" void bhkCompressedMeshShapeData_dtor_ab5f0(hkpCompressedMeshShapeBuilder* self);  // 1410ab5f0

namespace havok {
struct MeshBuilder : EmptyMeshBuilder {
    __forceinline ~MeshBuilder() { bhkCompressedMeshShapeData_dtor_ab5f0(this); }
};
}

namespace {
struct GeometryList {
    hkGeometry* geometries;  // 00  src: GUESS (medium)
    int count;               // 08  src: GUESS (medium)
};

struct MaterialList {
    void* materials;  // 00  src: GUESS (medium)
    int count;        // 08  src: GUESS (medium)
};
constexpr int kMaterialSize = 8;
}

extern "C" hkpCompressedMeshShape* hkpCompressedMeshShapeBuilder_createMeshShape(hkpCompressedMeshShapeBuilder* self, float quantizationError, int materialType, int bitsPerIndex) throw(...);  // 1410e7000
extern "C" int hkpCompressedMeshShapeBuilder_beginSubpart(hkpCompressedMeshShapeBuilder* self, hkpCompressedMeshShape* mesh) throw(...);  // 1410e79d0
extern "C" void hkpCompressedMeshShapeBuilder_addGeometry(hkpCompressedMeshShapeBuilder* self, const hkGeometry* geometry, const void* transform, hkpCompressedMeshShape* mesh) throw(...);  // 1410e70c0
extern "C" void hkpCompressedMeshShapeBuilder_endSubpart(hkpCompressedMeshShapeBuilder* self, hkpCompressedMeshShape* mesh) throw(...);  // 1410e7a90
extern "C" void hkpCompressedMeshShapeBuilder_addInstance(hkpCompressedMeshShapeBuilder* self, int subpart, const void* transform, hkpCompressedMeshShape* mesh, void* shapeKeyMap) throw(...);  // 1410e7b00
extern "C" void hkpCompressedMeshShapeBuilder_computeStatistics(hkpCompressedMeshShapeBuilder* self, hkpCompressedMeshShape* mesh) throw(...);  // 1410e8200

// Every geometry becomes a subpart of the shape with one instance of it.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1410ac0e0(GeometryList* geometries, MaterialList* materials) throw(...) {
    havok::MeshBuilder builder;
    builder.overlapRatio = 0.2f;
    builder.stripperPasses = 5000;
    builder.weldVertices = true;
    builder.preserveTjunctions = false;
    builder.TjunctionTolerance = 1e-7f;

    hkpCompressedMeshShape* mesh = hkpCompressedMeshShapeBuilder_createMeshShape(&builder, 0.001f, 1, 17);
    for (int i = 0; i < geometries->count; ++i) {
        int subpart = hkpCompressedMeshShapeBuilder_beginSubpart(&builder, mesh);
        hkpCompressedMeshShapeBuilder_addGeometry(&builder, &geometries->geometries[i], hkMatrix4Identity, mesh);
        hkpCompressedMeshShapeBuilder_endSubpart(&builder, mesh);
        hkpCompressedMeshShapeBuilder_addInstance(&builder, subpart, hkMatrix4Identity, mesh, nullptr);
    }
    *(void**)&mesh->meshMaterials = materials->materials;
    mesh->materialStriding = kMaterialSize;
    int materialCount = materials->count;
    mesh->numMaterials = (short)materialCount;
    hkpCompressedMeshShapeBuilder_computeStatistics(&builder, mesh);
    return mesh;
}
