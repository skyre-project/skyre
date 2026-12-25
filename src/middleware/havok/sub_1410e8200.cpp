// name: hkpCompressedMeshShapeBuilder::computeStatistics  // src: GUESS (confidence: medium) (fills in m_statistics; the names of its members are from hkpCompressedMeshShapeBuilder.h)
// Works out how large a finished mesh is and how much smaller that is than its source.
#include "types/hkpCompressedMeshShape.h"

namespace {
struct Chunk {  // hkpCompressedMeshShape::Chunk  src: HAVOK_SDK
    clib::hkVector4f offset;                       // 00
    clib::hkArrayOf<unsigned short> vertices;      // 10  three numbers for each
    clib::hkArrayOf<unsigned short> indices;       // 20
    clib::hkArrayOf<unsigned short> stripLengths;  // 30
    clib::hkArrayOf<unsigned short> weldingInfo;   // 40
    unsigned char unk50[0x10];
};
struct ConvexPiece {  // hkpCompressedMeshShape::ConvexPiece  src: HAVOK_SDK
    clib::hkVector4f offset;                      // 00
    clib::hkArrayOf<unsigned short> vertices;     // 10
    clib::hkArrayOf<unsigned char> faceVertices;  // 20
    clib::hkArrayOf<unsigned short> faceOffsets;  // 30
    unsigned char unk40[0x10];
};
static_assert(sizeof(Chunk) == 0x60 && sizeof(ConvexPiece) == 0x50, "compressed mesh parts layout");

struct Statistics {  // hkpCompressedMeshShapeBuilder::Statistics  src: HAVOK_SDK
    int numVertices;                    // 00  of the source, as the next
    int numTriangles;                   // 04
    float maxExtent;                    // 08
    int maxIndex;                       // 0C
    float error;                        // 10
    int numBigTriangles;                // 14
    int numBigVertices;                 // 18
    int numExcessVertices;              // 1C
    int numChunks;                      // 20
    int size;                           // 24
    float compressRatio;                // 28
    int numStrips;                      // 2C
    float maxOverlap;                   // 30
    int numDegenerate;                  // 34
    int chunksSize;                     // 38
    int convexPiecesSize;               // 3C
    int bigTrianglesSize;               // 40
};
struct Builder {  // hkpCompressedMeshShapeBuilder  src: HAVOK_SDK
    float error;  // 00
    unsigned char _pad_4[0x54];
    Statistics statistics;  // 58
};
}

extern "C" void sub_1410e8200(Builder* self, const hkpCompressedMeshShape* mesh) {
    constexpr int kShapeBytes = 0x130;
    constexpr int kMaxIndex = 0xFFFF;
    Statistics& statistics = self->statistics;
    int size = kShapeBytes;
    int vertexCount = 0;
    int stripCount = 0;
    const Chunk* chunks = (const Chunk*)mesh->chunks.data;
    for (int i = 0; i < mesh->chunks.size; ++i) {
        const Chunk& chunk = chunks[i];
        stripCount += chunk.stripLengths.size;
        vertexCount += chunk.vertices.size / 3;
        size += (int)sizeof(Chunk) + 2 * (chunk.indices.size + chunk.weldingInfo.size + chunk.vertices.size + chunk.stripLengths.size);
    }
    statistics.chunksSize = size;

    const ConvexPiece* pieces = (const ConvexPiece*)mesh->convexPieces.data;
    for (int i = 0; i < mesh->convexPieces.size; ++i) {
        const ConvexPiece& piece = pieces[i];
        size += (int)sizeof(ConvexPiece) + 2 * (piece.faceOffsets.size + piece.vertices.size) + piece.faceVertices.size;
    }
    statistics.convexPiecesSize = size - statistics.chunksSize;

    const int sizeBefore = size;
    size += (mesh->bigTriangles.size + mesh->bigVertices.size) * 16;
    statistics.bigTrianglesSize = size - sizeBefore;
    // Retail counts 64 bytes for a transform, which has 48.
    size += mesh->materials8.size + 2 * (mesh->materials16.size + 2 * (mesh->transforms.size * 16 + mesh->materials.size));

    statistics.error = self->error;
    statistics.maxExtent = self->error * (float)kMaxIndex;
    statistics.maxIndex = kMaxIndex;
    statistics.numExcessVertices = mesh->bigVertices.size - statistics.numVertices + vertexCount;
    statistics.numStrips = stripCount;
    statistics.numChunks = mesh->chunks.size;
    statistics.size = size;
    statistics.compressRatio = (float)size / (float)((statistics.numVertices + statistics.numTriangles + 2) * 16);
}
