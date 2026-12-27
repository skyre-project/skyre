// name: Actor_TransferChunkedQueue  // src: GUESS (confidence: low) (drains chunk list src into dst, allocates 0x88-byte chunks via sub_140ce3e60, returns cursor)
// sub_1406b77a0: drain chunked list a1 into list a2 (allocating 0x88-byte chunks as needed).
#include "types/Struct_14021fd70.h"

namespace {
// Struct_1406b77a0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b77a0_dst {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1406b77a0_dst) == 0x38, "Struct_1406b77a0_dst layout");
}

namespace {
// Struct_1406b77a0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b77a0_src {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_1406b77a0_src) == 0x30, "Struct_1406b77a0_src layout");
}
namespace {
// a pointer-entry chunk: 16 slots, the link to the next chunk at +0x80
struct Chunk_1406b77a0 {
    void* items[16];
    Chunk_1406b77a0* next;
};
static_assert(sizeof(Chunk_1406b77a0) == 0x88, "Chunk_1406b77a0 layout");

// the chain of chunks: the head chunk and the next-pointer slot of the tail chunk
struct BlockList_1406b77a0 {
    void Append(Chunk_1406b77a0* chunk) {
        chunk->next = nullptr;
        *tailNextPtr = chunk;
        tailNextPtr = &chunk->next;
    }

    Chunk_1406b77a0* headChunk;     // 00
    Chunk_1406b77a0** tailNextPtr;  // 08
};
static_assert(sizeof(BlockList_1406b77a0) == 0x10, "BlockList_1406b77a0 layout");

// the chunked list on both sides; same field offsets as Struct_1406b77a0_src and Struct_14021fd70
struct ChunkQueue_1406b77a0 {
    BlockList_1406b77a0 blocks;      // 00
    Chunk_1406b77a0* writeChunk;     // 10
    Chunk_1406b77a0* freeChunks;     // 18
    void** writePtr;                 // 20
    void** readPtr;                  // 28
    unsigned int count;              // 30
};
static_assert(offsetof(ChunkQueue_1406b77a0, count) == 0x30, "ChunkQueue_1406b77a0 layout");

// a read position in a chunked list
struct ChunkIterator_1406b77a0 {
    Chunk_1406b77a0* chunk;
    void** ptr;

    void Advance() {
        ++ptr;
        if (ptr >= &chunk->items[16]) {
            chunk = chunk->next;
            if (chunk)
                ptr = &chunk->items[0];
        }
    }
};
}

extern "C" void* DefaultAllocator_Allocate(void* self, unsigned long long size);  // 140ce3e60

namespace {
// a slot pointer at the end of its chunk moves to the start of the next chunk
void** Normalize_1406b77a0(Chunk_1406b77a0* chunk, void** ptr) {
    void** result = ptr;
    if (chunk && ptr >= &chunk->items[16]) {
        if (chunk->next)
            result = &chunk->next->items[0];
    }
    return result;
}

// returns a free slot at the back of the list, taking a free chunk or allocating one when the tail chunk is full
void** ReserveBack_1406b77a0(ChunkQueue_1406b77a0* q) {
    if (!q->writeChunk || q->writePtr == &q->writeChunk->items[16]) {
        Chunk_1406b77a0* chunk = q->freeChunks;
        if (chunk)
            q->freeChunks = chunk->next;
        else
            chunk = (Chunk_1406b77a0*)DefaultAllocator_Allocate(q, sizeof(Chunk_1406b77a0));
        q->blocks.Append(chunk);
        q->writeChunk = chunk;
        q->writePtr = chunk->items;
        if (!q->readPtr)
            q->readPtr = chunk->items;
    }
    void** slot = q->writePtr;
    ++q->count;
    q->writePtr = slot + 1;
    return slot;
}
}

// body: MUDCRAB (unmapped/support/FreeFunction_6b77a0.cpp)
extern "C" void sub_1406b77a0(Struct_1406b77a0_src* srcListPtr /* src: GUESS (medium) */, Struct_14021fd70* dstListPtr /* src: GUESS (medium) */) {
    ChunkQueue_1406b77a0* src = (ChunkQueue_1406b77a0*)srcListPtr;  // src: GUESS (medium)
    ChunkQueue_1406b77a0* dst = (ChunkQueue_1406b77a0*)dstListPtr;  // src: GUESS (medium)
    void** const origRead = src->readPtr;
    void** endPtr = src->writePtr;
    Chunk_1406b77a0* const endChunk = src->writeChunk;

    ChunkIterator_1406b77a0 it;
    if (origRead == endPtr) {
        it.ptr = Normalize_1406b77a0(endChunk, endPtr);
        it.chunk = nullptr;
    } else {
        it.chunk = src->blocks.headChunk;
        it.ptr = it.chunk ? origRead : nullptr;
    }

    endPtr = Normalize_1406b77a0(endChunk, endPtr);
    while (it.ptr != endPtr) {
        *ReserveBack_1406b77a0(dst) = *it.ptr;
        *it.ptr = nullptr;
        it.Advance();
    }
}
