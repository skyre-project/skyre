// name: hkpCompressedMeshShapeBuilder::beginSubpart  // src: GUESS (confidence: medium) (notes the numbers of chunks, triangles, pieces and shape keys so far and returns the index of the new subpart)
// Everything that is added to the mesh from here on belongs to a new subpart.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_object.h"
#include "types/hkpCompressedMeshShape.h"
#include "types/hkpCompressedMeshShapeBuilder.h"

extern "C" int sub_1410e79d0(hkpCompressedMeshShapeBuilder* self, const hkpCompressedMeshShape* mesh /* src: GUESS (medium) */) {
    hkpCompressedMeshShapeBuilder__Subpart subpart;
    subpart.numInstances = 0;
    subpart.numConvexPieces = 0;
    subpart.chunkOffset = mesh->chunks.size;
    subpart.numChunks = 0;
    subpart.bigOffset = mesh->bigTriangles.size;
    subpart.numBigTriangles = 0;
    subpart.convexOffset = mesh->convexPieces.size;
    subpart.geomOffset = self->shapeKeys.size;
    subpart.numTriangles = 0;
    clib::hkArrayOf<hkpCompressedMeshShapeBuilder__Subpart>* subparts = &self->subparts;
    havok::ReserveOneMore<sizeof(hkpCompressedMeshShapeBuilder__Subpart)>(*subparts);
    hkpCompressedMeshShapeBuilder__Subpart* place = subparts->items + subparts->size;
    if (place)
        *place = subpart;
    ++subparts->size;
    return self->subparts.size - 1;
}
