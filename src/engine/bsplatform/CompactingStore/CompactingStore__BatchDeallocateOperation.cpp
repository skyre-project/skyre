// CompactingStore__BatchDeallocateOperation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CompactingStore__BatchDeallocateOperation.h
#include "types/CompactingStore__BatchDeallocateOperation.h"
#include <windows.h>
#include "types/CompactingStore__BatchDeallocateOperation.h"
extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void* out);
namespace {
// Struct_140ce72b0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce72b0_owner {
    unsigned char _pad_0[0x298];
    unsigned int batchDeallocateTlsSlot;  // 298  // src: FO4_PDB (confidence: medium) (CompactingStore::Store::uiBatchDeallocateTlsSlot)
    unsigned char _pad_29C[0x4];
};
static_assert(sizeof(Struct_140ce72b0_owner) == 0x2A0, "Struct_140ce72b0_owner layout");
}
extern "C" void sub_140ce7470(void* pool /* src: GUESS (low) */, unsigned char release /* src: GUESS (low) */);
extern "C" void ScrapHeapAllocator_Dtor(void* self) throw(...);
extern "C" void CompactingStore_Store_ProcessBatchDeallocate(void* owner /* src: GUESS (low) */, void* store /* src: GUESS (low) */);
namespace {
// Struct_140ce7470_link: the fields this code uses; src: SHAPE (class not known)
struct Struct_140ce7470_link {
    unsigned char _pad_0[0x100];
    unsigned long long next;  // 100  src: GUESS (medium)
};
}
namespace {
// Struct_140ce7470_chunk: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ce7470_chunk {
    unsigned char _pad_0[0x100];
    unsigned char next[0x8];  // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce7470_chunk) == 0x108, "Struct_140ce7470_chunk layout");
}
extern "C" void DeallocateFromScrapHeap(char* pool, unsigned long long chunk);
extern "C" void sub_140ce7590(void* pool, char selectPath);

// sub_140ce7260  name: CompactingStore::BatchDeallocateOperation::BatchDeallocateOperation  // src: FO4_PDB (CompactingStore::BatchDeallocateOperation::BatchDeallocateOperation, Diaphora partial match (Local affinity, ratio 0.902), agrees with candidate rank 1)
void* CompactingStore__BatchDeallocateOperation::BatchDeallocateOperation() {
    SKD_FN(140ce7260);
    CompactingStore__BatchDeallocateOperation* self /* src: GUESS (high) */ = this;
    CompactingStore__BatchDeallocateOperation* fields = self;  // src: GUESS (medium) byte view for offset-based field init
    MemoryManager_GetThreadScrapHeap_e3f00(self);  // src: GUESS (low)
    fields->handleArenaHead = 0;
    fields->handleArenaTail = &fields->handleArenaHead;  // self-linked list head
    fields->handleArenaCurr = 0;
    fields->handleArenaAvail = 0;
    fields->handleArenaCurrAddPos = 0;
    fields->handleArenaCurrHeadPos = 0;
    fields->handleArenaSize = 0;
    fields->store = 0;
    fields->track = 0;
    fields->unk50 = 0;
    return self;  // src: GUESS (low)
}

namespace {
// the owner's TLS slot is cleared when this scope ends, after the batch has been handed back
struct OwnerTlsRelease_140ce72b0 {
    Struct_140ce72b0_owner* owner;
    ~OwnerTlsRelease_140ce72b0() { TlsSetValue(owner->batchDeallocateTlsSlot, nullptr); }
};
// base-class part of the teardown, run second: reset the chunk pool
struct BatchChunksReset_140ce72b0 {
    CompactingStore__BatchDeallocateOperation* self;
    ~BatchChunksReset_140ce72b0() { self->Reset(true); }
};
// base-class part of the teardown, run last: destroy the scrap heap allocator
struct BatchScrapHeap_140ce72b0 {
    CompactingStore__BatchDeallocateOperation* self;
    ~BatchScrapHeap_140ce72b0() { ScrapHeapAllocator_Dtor(self); }
};
}

// sub_140ce72b0  name: CompactingStore::BatchDeallocateOperation::~BatchDeallocateOperation  // src: FO4_PDB (CompactingStore::BatchDeallocateOperation::~BatchDeallocateOperation, Diaphora partial match (Local affinity, ratio 0.784), agrees with candidate rank 1)
// sub_140ce72b0: release TLS slot of object at +0x40, then run sub_140ce7470(self,true) and sub_140ce3f60(self).
// body: MUDCRAB (unmapped/support/Ownerce72b0.cpp)
void CompactingStore__BatchDeallocateOperation::Destruct_140ce72b0() noexcept {
    SKD_FN(140ce72b0);
    CompactingStore__BatchDeallocateOperation* self /* src: GUESS (medium) */ = this;
    // destroyed last: the scrap heap allocator; destroyed second: the chunk pool reset
    BatchScrapHeap_140ce72b0 scrapHeap{self};
    BatchChunksReset_140ce72b0 chunks{self};
    Struct_140ce72b0_owner* owner = (Struct_140ce72b0_owner*)self->store;  // src: GUESS (medium)
    if (owner) {
        // the owner's TLS slot is cleared when this block ends, after the batch has been handed back
        OwnerTlsRelease_140ce72b0 release{owner};
        CompactingStore_Store_ProcessBatchDeallocate(owner, self);
    }
}

// sub_140ce7470  name: CompactingStore::BatchDeallocateOperation::Reset  // src: GUESS (confidence: low) (walks chunk list, frees or recycles 0x100-byte chunks, clears pool counters, optional release flag)
// sub_140ce7470 -- tears down a chunked object pool (chunks are 0x100 bytes, singly linked through
// their last qword at +0x100): clears the pending-slot counter, then walks the chunk list at +8,
// either releasing each chunk via sub_140ce3f90 (when a2) or moving it onto the free list at +0x20,
// and finally (when a2) releases the free list too.
void CompactingStore__BatchDeallocateOperation::Reset(unsigned char releaseChunks /* src: GUESS (medium) */) {
    SKD_FN(140ce7470);
    CompactingStore__BatchDeallocateOperation* pool /* src: GUESS (medium) */ = this;
    typedef unsigned long long ull;
    if (pool->handleArenaSize) {
        do {
            *(ull*)pool->handleArenaCurrHeadPos = 0;
            ull chunkStart = pool->handleArenaHead;  // src: GUESS (medium)
            *(ull*)&pool->handleArenaCurrHeadPos += 8;
            if ((ull)pool->handleArenaCurrHeadPos >= chunkStart + 0x100)
                sub_140ce7590(pool, releaseChunks);
        } while ((pool->handleArenaSize)-- != 1);
    }
    ull chunk = pool->handleArenaHead;  // src: GUESS (medium)
    ull* headLink = &pool->handleArenaHead;  // src: GUESS (medium)
    ull nextChunk;  // src: GUESS (medium)
    if (chunk) {
        do {
            nextChunk = *(ull*)((Struct_140ce7470_chunk*)chunk)->next;
            ull nextPending;  // src: GUESS (low)
            if (chunk == (ull)pool->handleArenaCurr) {
                pool->handleArenaCurrAddPos = 0;
                nextPending = 0;
                pool->handleArenaTail = headLink;
                pool->handleArenaCurr = 0;
            } else {
                nextPending = *(ull*)((Struct_140ce7470_chunk*)chunk)->next;
            }
            *(ull*)&pool->handleArenaCurrHeadPos = nextPending;
            if (releaseChunks) {
                DeallocateFromScrapHeap((char*)pool, *headLink);
            } else {
                ((Struct_140ce7470_link*)*headLink)->next = pool->handleArenaAvail;
                pool->handleArenaAvail = *headLink;
            }
            *headLink = nextChunk;
            chunk = nextChunk;
        } while (nextChunk);
    }
    pool->handleArenaTail = headLink;
    pool->handleArenaCurr = 0;
    pool->handleArenaCurrAddPos = 0;
    pool->handleArenaCurrHeadPos = 0;
    if (releaseChunks && pool->handleArenaAvail) {
        ull nextFree;  // src: GUESS (medium)
        do {
            ull freeChunk = pool->handleArenaAvail;  // src: GUESS (medium)
            nextFree = *(ull*)((Struct_140ce7470_chunk*)freeChunk)->next;
            DeallocateFromScrapHeap((char*)pool, freeChunk);
            pool->handleArenaAvail = nextFree;
        } while (nextFree);
    }
}
