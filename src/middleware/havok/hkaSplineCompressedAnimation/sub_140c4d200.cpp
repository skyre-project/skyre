// name: hkaSplineCompressedAnimation::getDataChunks  // src: LE_MAP (vtable slot 0xa of hkaSplineCompressedAnimation; matching code,  0xfd08f0)
// sub_140c4d200: fills in a data chunk for the spline block that holds the given frame. The chunk points at the
// block's bytes and holds the block size rounded up to 16. Returns the pointer stored at +0x68 of the animation.
#include "types/hkaSplineCompressedAnimation.h"

namespace {
// Struct_140c4d200_Spline: the fields this function uses of the spline animation (unk<offset>), size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_140c4d200_Spline {
    unsigned char _pad_0[0x3C];
    int blockCount;                     // 3C  // src: GUESS (confidence: medium) (number of blocks; the last block index is this minus 1)
    int frameCount;                     // 40  // src: GUESS (confidence: medium) (number of frames; the divisor is this minus 1)
    unsigned char _pad_44[0x14];
    unsigned int* blockOffsets;  // 58  // src: GUESS (confidence: medium) (start offset of each block inside blockData)
    unsigned char _pad_60[0x8];
    void* unk68;  // 68  // src: SHAPE (returned to the caller and copied into the chunk)
    unsigned char _pad_70[0x28];
    unsigned char* blockData;           // 98  // src: GUESS (confidence: medium) (start of the block bytes)
    unsigned int blockDataSize;         // A0  // src: GUESS (confidence: medium) (end offset of the last block)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_140c4d200_Spline) == 0xA8, "Struct_140c4d200_Spline layout");

// Struct_140c4d200_DataChunk: the chunk this function fills in; src: SHAPE (hkaAnimation::DataChunk-like record, class not known)
struct Struct_140c4d200_DataChunk {
    void* owner;                        // 00  // src: GUESS (confidence: medium) (the animation the chunk belongs to)
    unsigned int ownerSizeBytes;                 // 08  // src: SHAPE (always 0xB0); name src: GUESS (low)
    unsigned char _pad_0C[0x4];
    unsigned char* data;                // 10  // src: GUESS (confidence: medium) (block bytes)
    unsigned int dataSize;              // 18  // src: GUESS (confidence: medium) (block size rounded up to 16)
    unsigned char _pad_1C[0x4];
    void* floatBlockOffsets;                        // 20  // src: SHAPE (copy of the animation's +0x68 pointer); name src: GUESS (medium)
    unsigned int offsetStride;                 // 28  // src: SHAPE (always 4); name src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140c4d200_DataChunk) == 0x30, "Struct_140c4d200_DataChunk layout");
}

extern "C" void* sub_140c4d200(
    hkaSplineCompressedAnimation* self /* src: GUESS (high) */,
    unsigned int frame /* src: GUESS (medium) */,
    float unused /* src: GUESS (low) (the caller's float argument is never read) */,
    Struct_140c4d200_DataChunk* chunk /* src: GUESS (high) */) {
    chunk->owner = self;
    chunk->ownerSizeBytes = 0xB0;

    // Which block holds the frame: frame / (frameCount - 1), clamped to the valid blocks.
    unsigned int divisor = (unsigned int)(self->maxFramesPerBlock - 1);
    int blockIndex = (int)(frame / divisor);
    if (blockIndex < 0)
        blockIndex = 0;
    const int lastBlock = self->numBlocks - 1;
    if (blockIndex > lastBlock)
        blockIndex = lastBlock;

    // The block spans from its own offset to the next block's offset; the last block ends at blockDataSize.
    const unsigned int start = (*(unsigned int**)&self->blockOffsets.data)[blockIndex];
    const unsigned int end = (blockIndex == lastBlock) ? (unsigned int)self->data.size : (*(unsigned int**)&self->blockOffsets.data)[blockIndex + 1];

    chunk->data = (unsigned char*)self->data.data + start;
    chunk->dataSize = (end - start + 0xF) & 0xFFFFFFF0u;
    chunk->floatBlockOffsets = self->floatBlockOffsets.data;
    chunk->offsetStride = 4;
    return self->floatBlockOffsets.data;
}
