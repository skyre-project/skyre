// name: hkpCompressedMeshShapeBuilder::endSubpart  // src: HAVOK_SDK (declared in hkpCompressedMeshShapeBuilder.h; sub_1410e6f30 calls it after a geometry)
// Notes how many of the mesh's parts belong to the last subpart.
#include "types/hkpCompressedMeshShape.h"

struct Subpart {  // where each kind of part begins, and how many there are  src: SHAPE
    int unk00;
    int firstChunk;                     // 04
    int chunkCount;                     // 08
    int firstBigTriangle;               // 0C
    int bigTriangleCount;               // 10
    int firstConvexPiece;               // 14
    int convexPieceCount;               // 18
    int firstMapping;                   // 1C  src: GUESS (low)
    int mappingCount;                   // 20
};
static_assert(sizeof(Subpart) == 0x24, "subpart layout");

struct Builder {  // hkpCompressedMeshShapeBuilder  src: SHAPE
    unsigned char _pad_0[0xB0];
    clib::hkArrayOf<Subpart> subparts;  // B0
    clib::hkArrayOf<void*> mappings;    // C0
    bool keepsMappings;                 // D0
};

extern "C" void sub_1410e7a90(Builder* self, const hkpCompressedMeshShape* mesh) {
    Subpart& subpart = self->subparts.items[self->subparts.size - 1];
    subpart.chunkCount = mesh->chunks.size - subpart.firstChunk;
    subpart.bigTriangleCount = mesh->bigTriangles.size - subpart.firstBigTriangle;
    subpart.convexPieceCount = mesh->convexPieces.size - subpart.firstConvexPiece;
    if (self->keepsMappings)
        subpart.mappingCount = self->mappings.size - subpart.firstMapping;
}
