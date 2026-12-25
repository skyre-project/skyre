// hkMemoryTrack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkMemoryTrack.h
#include "types/hkMemoryTrack.h"
#include <stdint.h>
extern "C" void hkString_memCpy(void* a, const char* b, void* c);
// 140aa5f70
namespace {
struct ChunkedBuffer {
    int chunkSize;
    int lastChunkSize;
    int pos;
    int baseChunk;
    char** chunks;
    int numChunks;  // retail reads the chunk count at +0x18 (hkArray {data, size, capacityAndFlags})
    int cap;
};
static_assert(sizeof(ChunkedBuffer) == 0x20, "ChunkedBuffer layout");
}

// sub_140ab6490  name: hkMemoryTrack::read  // src: LE_MAP (?read@hkMemoryTrack@@QAEXPAXH@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140ab6490: reads bytes across a chunked buffer array into destination buffer
void hkMemoryTrack::read(char* dst, int size) {
    SKD_FN(140ab6490);
    ChunkedBuffer* self = (ChunkedBuffer*)this;
    int base = self->baseChunk;
    int pos = self->pos;
    int idx = pos / self->chunkSize - base;
    int offset = pos - (base + idx) * self->chunkSize;
    while (size > 0) {
        int curSize = (idx < self->numChunks - 1) ? self->chunkSize : self->lastChunkSize;
        int avail = curSize - offset;
        char* src = self->chunks[idx] + offset;
        if (size <= avail) {
            hkString_memCpy(dst, src, (char*)(uintptr_t)(unsigned int)size);
            self->pos += size;
            break;
        }
        hkString_memCpy(dst, src, (char*)(uintptr_t)(unsigned int)avail);
        self->pos += avail;
        size -= avail;
        dst += avail;
        ++idx;
        offset = 0;
    }
}
