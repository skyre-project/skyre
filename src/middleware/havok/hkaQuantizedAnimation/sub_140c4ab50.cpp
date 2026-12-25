// name: hkaInterleavedUncompressedAnimation::getDataChunks  // src: LE_MAP (vtable slot 0xa of hkaInterleavedUncompressedAnimation, matched by vtable; the FO4 match names the same)
// sub_140c4ab50: fills the data chunks of one frame of an interleaved uncompressed animation. Chunk 0 is the animation itself,
// chunk 1 the transform data of the frame (only with transform tracks), then the float data (chunk 2, or chunk 1 when there are
// no transform tracks). Each chunk is a data pointer and a byte count. The return value is the last count computed, left in rax.
#include "types/hkaInterleavedUncompressedAnimation.h"

namespace {
// Struct_140c4ab50_anim: the fields of the animation this function reads (unk<offset>), size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_140c4ab50_anim {
    unsigned char _pad_0[0x18];
    int transformTrackCount;            // 18  // src: GUESS (medium) (transform tracks per frame, each 0x30 bytes)
    int floatTrackCount;                // 1C  // src: GUESS (medium) (float tracks per frame, each 4 bytes)
    unsigned char _pad_20[0x18];
    char* transforms;  // 38  // src: GUESS (medium) (transform data of all frames)
    unsigned char _pad_40[0x8];
    char* floats;  // 48  // src: GUESS (medium) (float data of all frames)
};
static_assert(sizeof(Struct_140c4ab50_anim) == 0x50, "Struct_140c4ab50_anim layout");

// Struct_140c4ab50_chunk: one data chunk the caller passes in; src: SHAPE (the hkaAnimation DataChunk named by the mangled name; layout from the stores here)
struct Struct_140c4ab50_chunk {
    void* data;                         // 00
    unsigned int size;                  // 08  // bytes
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c4ab50_chunk) == 0x10, "Struct_140c4ab50_chunk layout");

// Byte size of the animation header chunk; src: GUESS (medium) (the retail constant)
constexpr unsigned int kAnimationChunkBytes = 0x58;
// Chunk indices; src: GUESS (medium)
constexpr unsigned int kChunkAnimation = 0;
constexpr unsigned int kChunkTransforms = 1;
constexpr unsigned int kChunkFloatsWithTransforms = 2;
// Size of one transform (a quantized-free hkQsTransform); src: GUESS (high) (0x30 bytes per track per frame)
constexpr unsigned long long kTransformBytes = 0x30;
}

extern "C" unsigned long long sub_140c4ab50(
    hkaInterleavedUncompressedAnimation* self /* src: GUESS (high) */,
    unsigned int frame /* src: GUESS (high) */,
    float time /* src: GUESS (low) (not read here) */,
    Struct_140c4ab50_chunk* chunks /* src: GUESS (high) */,
    int unusedStackArg /* src: GUESS (low) (not read here) */) {
    chunks[kChunkAnimation].data = self;
    chunks[kChunkAnimation].size = kAnimationChunkBytes;

    // Without transform tracks the float data takes chunk 1.
    unsigned int floatChunk = kChunkTransforms;
    const int transformCount = self->numberOfTransformTracks;
    if (transformCount > 0) {
        floatChunk = kChunkFloatsWithTransforms;
        const unsigned int firstFrame = frame * static_cast<unsigned int>(transformCount);
        // The chunk covers this frame and the next one.
        chunks[kChunkTransforms].data = (char*)self->transforms.data + static_cast<unsigned long long>(firstFrame) * kTransformBytes;
        chunks[kChunkTransforms].size = 2u * 0x30u * static_cast<unsigned int>(transformCount);
    }

    unsigned int result = self->numberOfFloatTracks;
    const int floatCount = self->numberOfFloatTracks;
    if (floatCount > 0) {
        const unsigned int firstFloat = frame * static_cast<unsigned int>(floatCount);
        // The chunk covers this frame and the next one, four bytes per float.
        const unsigned int bytes = 8u * static_cast<unsigned int>(floatCount);
        chunks[floatChunk].data = (char*)self->floats.data + static_cast<unsigned long long>(firstFloat) * sizeof(float);
        chunks[floatChunk].size = bytes;
        result = bytes;
    }
    return result;
}
