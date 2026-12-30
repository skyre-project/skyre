// name: GFxMovieRoot::ActionQueueType::InsertEntry  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.754; declared GFxMovieRoot::ActionEntry * GFxMovieRoot::ActionQueueType::InsertEntry(GFxActionPriority::Priority))
// Pops a node from the free list (or allocates a 0x70-byte node), links it into bucket a2, returns it.
#include "types/GMemoryHeap.h"
#include "types/GFxMovieRoot__ActionQueueType.h"

namespace {
// Struct_140d4aca0_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4aca0_n {
    void* pFreeEntry;                        // 00  src: GUESS (medium)
    int actionType;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* character;                        // 18  src: GUESS (low)
    void* unk20;                        // 20
    int unk28;                          // 28
    unsigned short unk2C;               // 2C
    unsigned char _pad_2E[0x2];
    void* unk30;                        // 30
    void* unk38;                        // 38
    unsigned char unk40;                // 40
    unsigned char _pad_41[0xF];
    void* unk50;                        // 50
    void* unk58;                        // 58
    void* unk60;                        // 60
    int currentSessionId;                          // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140d4aca0_n) == 0x70, "Struct_140d4aca0_n layout");
}

namespace {
// Struct_140d4aca0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4aca0_bucket {
    void* pFreeEntry;                        // 00  src: GUESS (medium)
    void* bucketTail;                        // 08  src: GUESS (low)
    void* lastEntry;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d4aca0_bucket) == 0x18, "Struct_140d4aca0_bucket layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140d4aca0(GFxMovieRoot__ActionQueueType* heap /* src: GUESS (low) */, int kind /* src: GUESS (medium) */) {
    Struct_140d4aca0_n* n;
    long long idx = kind;
    void* head = heap->pFreeEntry;
    if (head) {
        n = (Struct_140d4aca0_n*)head;
        *(void**)&heap->pFreeEntry = n->pFreeEntry;
        n->pFreeEntry = 0;
        --*(int*)&heap->FreeEntriesCount;
    } else {
        GMemoryHeap* alloc = heap->pHeap;
        n = (Struct_140d4aca0_n*)alloc->vtbl->Alloc_A(alloc, 0x70, 0);
        if (!n) return n;
        n->unk10 = 0;
        n->character = 0;
        n->unk20 = 0;
        n->unk28 = 0xFF000000;
        n->unk2C = 0;
        n->unk40 = 0;
        n->unk30 = 0;
        n->unk38 = 0;
        n->unk50 = 0;
        n->unk58 = 0;
        n->unk60 = 0;
        n->pFreeEntry = 0;
        n->actionType = 0;
        void* p = *(void* volatile*)&n->character;
        if (p) GRefCountNTSImpl_Release(p);
        n->character = 0;
        n->currentSessionId = 0;
    }
    Struct_140d4aca0_bucket* bucket = &((Struct_140d4aca0_bucket*)heap)[idx];
    void* bucketTail = bucket->bucketTail;
    if (bucketTail) {
        n->pFreeEntry = *(void**)bucketTail;
        *(void**)bucket->bucketTail = n;
    } else {
        n->pFreeEntry = bucket->pFreeEntry;
        bucket->pFreeEntry = n;
    }
    bucket->bucketTail = n;
    if (!n->pFreeEntry)
        bucket->lastEntry = n;
    n->currentSessionId = heap->CurrentSessionId;
    ++heap->ModId;
    return n;
}
