// name: hkpCompressedMeshShape::isValidShapeKey  // src: HAVOK_SDK (between matched neighbours of the same object 0.962, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkpCompressedMeshShape::isValidShapeKey(unsigned int))
// Does a key name a triangle of the mesh? 0 if so, else a number for what is wrong. A key consists of a chunk's number + 1, the
// winding and the triangle's first index + 1.
#include "types/hkpCompressedMeshShape.h"
#include "types/hkpCompressedMeshShape__Chunk.h"
extern "C" int hkpCompressedMeshShape_Chunk_getNextIndex(const hkpCompressedMeshShape__Chunk* self, int index, int* winding);  // 1410e67b0: getNextIndex

extern "C" int sub_1410e6550(const hkpCompressedMeshShape* self, unsigned int key) {
    enum { kValid = 0,
           kWindingWithoutChunk = 1,
           kNoSuchChunk = 2,
           kNoSuchTriangle = 3,
           kWrongWinding = 4 };
    constexpr unsigned short kOwnData = 0xFFFF;

    const unsigned int chunkNumber = key >> self->bitsPerWIndex;
    const int keyInChunk = key & self->wIndexMask;
    const int indexInKey = self->indexMask & keyInChunk;
    const int windingInKey = keyInChunk >> self->bitsPerIndex;
    if (chunkNumber == 0) return windingInKey ? kWindingWithoutChunk : kValid;  // one of the large triangles

    const int chunkIndex = (int)chunkNumber - 1;
    if (chunkIndex >= self->chunks.size) return kNoSuchChunk;
    const hkpCompressedMeshShape__Chunk* chunk = &self->chunks.items[chunkIndex];
    if (chunk->reference != kOwnData) chunk = &self->chunks.items[chunk->reference];
    int winding;
    if (hkpCompressedMeshShape_Chunk_getNextIndex(chunk, indexInKey - 1, &winding) != indexInKey) return kNoSuchTriangle;
    return winding == windingInKey ? kValid : kWrongWinding;
}
