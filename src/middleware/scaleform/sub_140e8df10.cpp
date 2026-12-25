// name: GArrayPagedBase<GTessellator::ScanChainType>::PushBack  // src: GUESS (confidence: low) (makes a page when needed and adds a record)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

extern "C" void GArrayPagedBase_allocatePage_8edc0(void* self, unsigned long long idx);  // 140e8edc0

namespace {
struct ChunkArr {
    unsigned long long count;           // +0x00
    unsigned long long nchunks;         // +0x08
    char pad[0x8];                      // +0x10 (was 0x10 bytes: chunks sat at +0x20; retail mov rax,[rbx+0x18])
    double** chunks;                    // +0x18
};
static_assert(__builtin_offsetof(ChunkArr, chunks) == 0x18, "retail reads the chunk array at +0x18");
}

// Append a double to a 1024-element chunked array; returns the target chunk pointer.
extern "C" long long sub_140e8df10(ChunkArr* self, double* value /* src: GUESS (medium) */) {
    unsigned long long count = self->count;
    unsigned long long pageIndex = count >> 10;
    if (pageIndex >= self->nchunks) {
        GArrayPagedBase_allocatePage_8edc0(self, pageIndex);
        count = self->count;
    }
    double* result = self->chunks[pageIndex];
    result[count & 0x3FF] = *value;
    ++self->count;
    return (long long)result;
}
