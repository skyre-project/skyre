// name: hkpCompressedMeshShapeBuilder::hkpCompressedMeshShapeBuilder  // src: HAVOK_SDK (confidence: high) (the same settings and members; hkpCompressedMeshShapeBuilder::createMeshFromGeometry calls it first)
#include <new>
#include "havok_empty_mesh_builder.h"

extern "C" hkpCompressedMeshShapeBuilder* sub_1410eb6e0(hkpCompressedMeshShapeBuilder* self /* src: HAVOK_SDK */) {
    __assume(self != nullptr);
    return new (self) havok::EmptyMeshBuilder;
}
