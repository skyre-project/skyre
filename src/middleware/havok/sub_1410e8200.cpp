// name: hkpCompressedMeshShapeBuilder::computeStatistics  // src: GUESS (confidence: medium) (fills in m_statistics; the names of its members are from hkpCompressedMeshShapeBuilder.h)
// Works out how large a finished mesh is and how much smaller that is than its source.
#include "types/hkpCompressedMeshShape.h"
#include "types/hkpCompressedMeshShapeBuilder.h"
#include "types/hkpCompressedMeshShape__Chunk.h"
#include "types/hkpCompressedMeshShape__ConvexPiece.h"

using Chunk = hkpCompressedMeshShape__Chunk;
using ConvexPiece = hkpCompressedMeshShape__ConvexPiece;

extern "C" void sub_1410e8200(hkpCompressedMeshShapeBuilder* self, const hkpCompressedMeshShape* mesh) {
    constexpr int kShapeBytes = 0x130;
    constexpr int kMaxIndex = 0xFFFF;
    hkpCompressedMeshShapeBuilder__Statistics& statistics = self->statistics;
    int size = kShapeBytes;
    int vertexCount = 0;
    int stripCount = 0;
    const Chunk* chunks = mesh->chunks.items;
    for (int i = 0; i < mesh->chunks.size; ++i) {
        const Chunk& chunk = chunks[i];
        stripCount += chunk.stripLengths.size;
        vertexCount += chunk.vertices.size / 3;
        size += (int)sizeof(Chunk) + 2 * (chunk.indices.size + chunk.weldingInfo.size + chunk.vertices.size + chunk.stripLengths.size);
    }
    statistics.chunksSize = size;

    const ConvexPiece* pieces = mesh->convexPieces.items;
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
