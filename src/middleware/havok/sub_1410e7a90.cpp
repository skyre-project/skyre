// name: hkpCompressedMeshShapeBuilder::endSubpart  // src: HAVOK_SDK (declared in hkpCompressedMeshShapeBuilder.h; sub_1410e6f30 calls it after a geometry)
// Notes how many of the mesh's parts belong to the last subpart.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpCompressedMeshShape.h"
#include "types/hkpCompressedMeshShapeBuilder.h"

extern "C" void sub_1410e7a90(hkpCompressedMeshShapeBuilder* self, const hkpCompressedMeshShape* mesh) {
    hkpCompressedMeshShapeBuilder__Subpart& subpart = self->subparts.items[self->subparts.size - 1];
    subpart.numChunks = mesh->chunks.size - subpart.chunkOffset;
    subpart.numBigTriangles = mesh->bigTriangles.size - subpart.bigOffset;
    subpart.numConvexPieces = mesh->convexPieces.size - subpart.convexOffset;
    if (self->createMapping)
        subpart.numTriangles = self->shapeKeys.size - subpart.geomOffset;
}
