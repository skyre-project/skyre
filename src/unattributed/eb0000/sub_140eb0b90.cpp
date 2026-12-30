// name: FreeSmallBlock  // src: GUESS (confidence: medium) (locks a per-slot critical section, finds the block containing addr, stores a free index, releases an)
// sub_140eb0b90: lock a per-slot table, locate the block containing a2, update its refcount/free-list links, unlock.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" void sub_140eacd60(void* block /* src: GUESS (low) */);

namespace {
struct Chunk_140eb0b90 {
    unsigned char* data;      // 00
    unsigned char head;       // 08: index of the first free block
    unsigned char available;  // 09: free blocks
};
// Pool_140eb0b90: the blocks of one size; 0x100 bytes each in the table
struct Pool_140eb0b90 {
    // whether block lies in the bytes of a chunk
    static bool Contains(const Chunk_140eb0b90* chunk, const unsigned char* block, unsigned long long bytes) {
        return chunk->data <= block && block < chunk->data + bytes;
    }
    // looks for the chunk of block, going down and up from the current chunk in turns
    Chunk_140eb0b90* FindChunk(const unsigned char* block) {
        const unsigned long long bytes = limit * stride;
        Chunk_140eb0b90* below = current;
        Chunk_140eb0b90* const end = chunks + size;
        Chunk_140eb0b90* above = current + 1;
        if (above == end)
            above = nullptr;
        for (;;) {
            if (below) {
                if (Contains(below, block, bytes))
                    return below;
                if (below == chunks) {
                    below = nullptr;
                    if (!above)
                        break;
                } else {
                    --below;
                }
            }
            if (above) {
                if (Contains(above, block, bytes))
                    return above;
                if (++above == end) {
                    above = nullptr;
                    if (!below)
                        break;
                }
            }
        }
        return nullptr;
    }
    // makes block the first free block of a chunk
    static void PushFree(Chunk_140eb0b90* chunk, unsigned char* block, unsigned long long stride) {
        *block = chunk->head;
        chunk->head = (unsigned char)((block - chunk->data) / stride);
        ++chunk->available;
    }
    // puts a block back into the current chunk and keeps at most one empty chunk
    void PutBack(unsigned char* block) {
        PushFree(current, block, stride);
        if (current->available == limit) {
            Chunk_140eb0b90* const emptyChunk = spare;
            if (emptyChunk) {
                Chunk_140eb0b90* const last = &chunks[size - 1];
                if (last == current) {
                    current = emptyChunk;
                } else if (last != emptyChunk) {
                    const Chunk_140eb0b90 saved = *emptyChunk;
                    *emptyChunk = *last;
                    *last = saved;
                }
                sub_140eacd60(last->data);
                --size;
                allocation = current;
            }
            spare = current;
        }
    }
    void ReturnBlock(unsigned char* block) {
        EnterCriticalSection(&lock);
        current = FindChunk(block);
        PutBack(block);
        LeaveCriticalSection(&lock);
    }
    unsigned long long stride;    // 00
    unsigned char limit;          // 08
    Chunk_140eb0b90* chunks;      // 10
    unsigned long long size;      // 18
    unsigned long long capacity;  // 20
    Chunk_140eb0b90* allocation;  // 28
    Chunk_140eb0b90* current;     // 30
    Chunk_140eb0b90* spare;       // 38
    unsigned char unk40[0x40];    // 40
    CRITICAL_SECTION lock;        // 80
    unsigned char unkA8[0x58];    // A8
};
static_assert(sizeof(Pool_140eb0b90) == 0x100, "Pool_140eb0b90 layout");
}

// body: MUDCRAB (bscore/SmallBlockPool_eb0970.cpp)
extern "C" void sub_140eb0b90(char* table /* src: GUESS (medium) */, unsigned char* addr /* src: GUESS (medium) */, u64 slotIndex /* src: GUESS (medium) */) {
    ((Pool_140eb0b90*)table)[slotIndex - 1].ReturnBlock(addr);
}
