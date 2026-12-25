// name: CompactingStore::Store::Allocate  // src: FO4_PDB (CompactingStore::Store::Allocate, matching code)
// Takes a block from a store whose blocks can be moved, and gives out a handle that always knows where it is.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

struct StoreHandle {  // src: SHAPE
    void* block;                        // 00  while it is free: the next free handle
    unsigned state;                     // 08  the alignment less 1, from bit 23 on; all bits set: free
};
struct StoreChunk {  // src: SHAPE
    size_t size;  // 00  bit 0: in use, bit 1: something is kept in its last eight bytes
    union {
        StoreChunk* previous;           // 08  free chunks of a list hang together in a ring
        StoreHandle* handle;            // 08  of a chunk in use
    };
    StoreChunk* next;  // 10
};
struct Store {  // CompactingStore::Store  src: SHAPE
    unsigned long long unk00;
    volatile long lock;  // 008
    unsigned char _pad_C[0x14];
    uint8_t* end;  // 020  of the chunks; from here on the memory is not there yet
    unsigned long long unk28;
    StoreChunk* last;                   // 030
    StoreChunk* freeBySize[66];         // 038  a list for each size in steps of eight bytes
    StoreChunk* freeLarge;              // 248
    unsigned long long unk250;
    uint8_t* handlesFrom;               // 258  the handles grow down from the end of the space
    StoreHandle* nextHandle;            // 260
    StoreHandle* freeHandles;           // 268
    DWORD owner;                        // 270
    unsigned _pad_274;
    size_t usedBytes;                   // 278
    unsigned usedCount;                 // 280
    unsigned _pad_284;
    size_t freeBytes;  // 288
};
static_assert(sizeof(Store) == 0x290 && offsetof(Store, freeLarge) == 0x248 && offsetof(Store, handlesFrom) == 0x258, "store prefix layout");

extern "C" void CompactingStore_Store_RemoveFreeBlock(void* self, void* chunk, unsigned long long size);  // 140ce60c0: takes a chunk out of its list
extern "C" void CompactingStore_Store_InsertFreeBlock(void* self, void* chunk, unsigned long long size);  // 140ce6150: puts it into the list for its size
extern "C" unsigned long long* CompactingStore_Store_MergeBlockList(void* self, void* list, void* from);  // 140ce6c70: joins the free chunks of a list with those behind them
extern "C" unsigned long long CompactingStore_Store_MergeFrom(void* self, void* chunk);  // 140ce64a0: Store::MergeFrom
extern "C" void CompactingStore_Store_TryDecommit(void* self);  // 140ce5d20

namespace {
constexpr size_t kPage = 0x10000;
constexpr size_t kChunkHeader = 0x10;
constexpr size_t kSmallestChunk = sizeof(StoreChunk);
constexpr unsigned kSizeCount = 66;

struct Guard {
    Store* store;

    __forceinline explicit Guard(Store* store_) : store(store_) {
        while (_InterlockedCompareExchange(&store->lock, 1, 0) != 0) Sleep(0);
        _mm_mfence();
        store->owner = GetCurrentThreadId();
    }
    __forceinline ~Guard() {
        store->owner = 0;
        store->lock = 0;
        _mm_mfence();
    }
};

__forceinline uint8_t* PageOf(uint8_t* address) { return (uint8_t*)((size_t)address & ~(kPage - 1)); }
__forceinline bool Commit(void* from, size_t bytes) { return VirtualAlloc(from, bytes, MEM_COMMIT, PAGE_READWRITE) != nullptr; }

__forceinline StoreHandle* TakeHandle(Store* self) {
    StoreHandle* handle = self->freeHandles;
    if (handle) {
        self->freeHandles = (StoreHandle*)handle->block;
    } else {
        handle = self->nextHandle;
        if ((uint8_t*)handle <= self->handlesFrom) {
            uint8_t* from = PageOf(self->handlesFrom - kPage);
            if (from < self->end || !Commit(from, kPage))
                return nullptr;
            self->handlesFrom -= (size_t)(self->handlesFrom - from) & ~(sizeof(StoreHandle) - 1);
            handle = self->nextHandle;
        }
        self->nextHandle = handle - 1;
    }
    if (handle)
        handle->block = nullptr;
    return handle;
}

// Where a block would lie in a free chunk.
struct Fit {
    StoreChunk* chunk;
    size_t chunkSize;
    uint8_t* chunkEnd;
    size_t gap;  // before the block's header; large enough for a chunk, or 0
    uint8_t* start;  // of the block's header
    uint8_t* end;

    __forceinline Fit() : chunk(nullptr), chunkSize(0), chunkEnd(nullptr), gap(0), start(nullptr), end(nullptr) {}
    __forceinline Fit(StoreChunk* chunk_, size_t size, unsigned alignment) : chunk(chunk_), chunkSize(chunk_->size) {
        uint8_t* const from = (uint8_t*)chunk;
        chunkEnd = from + chunkSize;
        // The mask has 32 bits in retail too: the store has to lie in the first 4 GB.
        start = (uint8_t*)(((size_t)from + kChunkHeader + alignment - 1) & (0u - alignment)) - kChunkHeader;
        gap = start - from;
        if (gap && gap <= kSmallestChunk) {
            start += alignment;
            gap += alignment;
        }
        end = start + size;
    }
};

__forceinline Fit FindInList(StoreChunk* list, size_t size, unsigned alignment) {
    Fit found;
    if (list) {
        StoreChunk* chunk = list;
        do {
            const Fit fit(chunk, size, alignment);
            // Retail means to take the one with the least left over but never notes how much that is: the last one wins.
            if (fit.end <= fit.chunkEnd && fit.gap + (fit.chunkEnd - fit.end) < ~(size_t)0)
                found = fit;
            chunk = chunk->next;
        } while (chunk != list);
    }
    return found;
}

__forceinline Fit FindFree(Store* self, size_t size, unsigned alignment) {
    Fit found;
    if (self->freeBytes < size)
        return found;
    const unsigned smallest = (unsigned)(size >> 3) - 1;
    const unsigned joined = smallest < kSizeCount ? smallest : kSizeCount;
    StoreChunk* from = self->last;
    for (unsigned i = 1; i < joined; ++i) from = (StoreChunk*)CompactingStore_Store_MergeBlockList(self, &self->freeBySize[i], from);
    for (unsigned i = smallest; i < kSizeCount && !found.chunk; ++i) found = FindInList(self->freeBySize[i], size, alignment);
    if (!found.chunk)
        found = FindInList(self->freeLarge, size, alignment);
    if (found.chunk)
        CompactingStore_Store_RemoveFreeBlock(self, found.chunk, found.chunkSize);
    return found;
}

// Gets more memory behind the last chunk, which grows if it is free.
__forceinline Fit Grow(Store* self, size_t size, unsigned alignment) {
    StoreChunk* chunk = self->last;
    const bool isLastFree = chunk && !(chunk->size & 1);
    if (!isLastFree)
        chunk = (StoreChunk*)self->end;
    uint8_t* const end = PageOf((uint8_t*)chunk + size + alignment + kPage + 0x27);
    const size_t added = end - self->end;
    if (end > PageOf(self->handlesFrom) || !Commit(self->end, added))
        return Fit();
    if (isLastFree)
        CompactingStore_Store_RemoveFreeBlock(self, chunk, chunk->size);
    else
        self->last = chunk;
    self->end = end;
    chunk->size = end - (uint8_t*)chunk;
    self->freeBytes += added;
    return Fit(chunk, size, alignment);
}
}

extern "C" bool sub_140ce4c40(Store* self, void* /*unused*/, void* /*unused*/, StoreHandle** result, size_t bytes, unsigned alignment, void* kept, bool canGrow,
                              bool canCommit) {
    if (!bytes) {
        *result = nullptr;
        return true;
    }
    const Guard guard(self);
    StoreHandle* handle = TakeHandle(self);
    if (!handle)
        return false;
    size_t size = (bytes + (kept ? kChunkHeader + 15 : kChunkHeader + 7)) & ~(size_t)7;
    Fit fit = FindFree(self, size, alignment);
    if (!fit.chunk && canGrow && canCommit)
        fit = Grow(self, size, alignment);
    if (!fit.chunk) {
        handle->state = ~0u;
        handle->block = self->freeHandles;
        self->freeHandles = handle;
        return false;
    }

    const size_t left = fit.chunkEnd - fit.end;
    if (fit.gap) {
        fit.chunk->size = fit.gap;
        CompactingStore_Store_InsertFreeBlock(self, fit.chunk, fit.gap);
    }
    StoreChunk* rest = nullptr;
    if (left >= kSmallestChunk) {
        rest = (StoreChunk*)fit.end;
        rest->size = left;
        CompactingStore_Store_InsertFreeBlock(self, rest, left);
        if (rest > self->last)
            self->last = rest;
    } else {
        size = fit.chunkEnd - fit.start;
    }
    self->freeBytes -= size;
    self->usedBytes += size;
    ++self->usedCount;
    if (kept) {
        *(void**)(fit.start + size - sizeof(void*)) = kept;
        size |= 2;
    }
    StoreChunk* block = (StoreChunk*)fit.start;
    block->size = size | 1;
    block->handle = handle;
    if (block > self->last)
        self->last = block;
    handle->block = fit.start + kChunkHeader;
    handle->state = (alignment - 1) << 23;
    *result = handle;
    if (rest) {
        CompactingStore_Store_MergeFrom(self, rest);
        CompactingStore_Store_TryDecommit(self);
    }
    return true;
}
