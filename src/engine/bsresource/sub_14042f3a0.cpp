// name: BSScatterTable::Compact  // src: GUESS (confidence: medium) (rehashes live buckets in place, skips sentinel tombstones, then zeroes the tombstone count)
// sub_14042f3a0: compacts a hash table by collecting valid entries into a chunked queue and re-inserting them
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14042f3a0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042f3a0_slot {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042f3a0_slot) == 0x8, "Struct_14042f3a0_slot layout");
}

// Opaque_14042f3a0_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14042f3a0_val;

namespace {
// Struct_14042f3a0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042f3a0_item {
    unsigned int hash;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_14042f3a0_item) == 0x8, "Struct_14042f3a0_item layout");
}

extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void* out);  // 140ce3f00
extern "C" void ScrapHeapAllocator_Dtor(void* self);  // 140ce3f60
extern "C" void AllocateFromScrapHeap(void* a, void* b);  // 140ce3f70
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" char DAT_1420b06a0[];

namespace {

struct Chunk {
    void* items[128];
    Chunk* next;
};

struct ScrapAlloc {
    void* ptr;
    ScrapAlloc() { MemoryManager_GetThreadScrapHeap_e3f00(&ptr); }
    ~ScrapAlloc() { ScrapHeapAllocator_Dtor(this); }
};

struct ChunkQueue {
    ScrapAlloc alloc;
    Chunk* head;
    Chunk** tailNext;
    Chunk* tail;
    Chunk* freeList;
    void** writePtr;
    void** readPtr;
    uint32_t count;

    __forceinline ChunkQueue()
        : alloc(),
          head(nullptr),
          tailNext(&head),
          tail(nullptr),
          freeList(nullptr),
          writePtr(nullptr),
          readPtr(nullptr),
          count(0) {}

    __forceinline ~ChunkQueue() {
        for (; count; --count) {
            ++readPtr;
            if (readPtr >= (void**)&head->next) {
                Chunk* next = head->next;  // src: GUESS (medium)
                if (head == tail) {
                    writePtr = nullptr;
                    readPtr = nullptr;
                    tailNext = &head;
                    tail = nullptr;
                } else {
                    readPtr = next->items;
                }
                DeallocateFromScrapHeap(&alloc, head);
                head = next;
            }
        }
        while (head) {
            Chunk* next = head->next;  // src: GUESS (medium)
            if (head == tail) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailNext = &head;
                tail = nullptr;
            } else {
                readPtr = next->items;
            }
            DeallocateFromScrapHeap(&alloc, head);
            head = next;
        }
        tailNext = &head;
        tail = nullptr;
        writePtr = nullptr;
        readPtr = nullptr;
        while (freeList) {
            Chunk* next = freeList->next;  // src: GUESS (medium)
            DeallocateFromScrapHeap(&alloc, freeList);
            freeList = next;
        }
    }
};

struct HashTable {
    void** buckets;
    uint32_t capacity;
    uint32_t tombstones;
};

}  // namespace

extern "C" void sub_14042f3a0(HashTable* table /* src: GUESS (medium) */) {
    ChunkQueue q;  // src: GUESS (medium)

    uint32_t i = 0;  // src: GUESS (high)
    if (table->capacity > 0) {
        void* const sentinel = g_BSResource_EntryDB_GetOrCreateEntry_2b810_pNode;  // src: GUESS (medium)
        do {
            Struct_14042f3a0_slot* slot = (Struct_14042f3a0_slot*)&table->buckets[i];  // src: GUESS (medium)
            Opaque_14042f3a0_val* val = (Opaque_14042f3a0_val*)slot->entry;  // src: GUESS (medium)
            if (val && val != sentinel) {
                void** wp;  // src: GUESS (medium)
                if (!q.tail || (wp = q.writePtr, wp == (void**)&q.tail->next)) {
                    Chunk* c = q.freeList;  // src: GUESS (medium)
                    if (c) {
                        q.freeList = c->next;
                    } else {
                        c = ((Chunk * (*)(void*, size_t)) AllocateFromScrapHeap)(&q.alloc, sizeof(Chunk));
                    }
                    c->next = nullptr;
                    *q.tailNext = c;
                    q.tailNext = &c->next;
                    q.tail = c;
                    void** rp = q.readPtr;  // src: GUESS (low)
                    if (!rp)
                        rp = c->items;
                    q.readPtr = rp;
                    wp = c->items;
                }
                q.writePtr = wp + 1;
                ++q.count;
                *wp = slot->entry;
            }
            ++i;
        } while (i < table->capacity);

        if (q.count) {
            void** endPtr = q.writePtr;  // src: GUESS (medium)
            void** curPtr;  // src: GUESS (medium)
            Chunk* curChunk;  // src: GUESS (medium)
            if (q.readPtr == endPtr) {
                curPtr = endPtr;
                if (q.tail && curPtr >= (void**)&q.tail->next && q.tail->next)
                    curPtr = q.tail->next->items;
                curChunk = nullptr;
            } else {
                curPtr = nullptr;
                curChunk = q.head;
                if (curChunk)
                    curPtr = q.readPtr;
            }
            if (q.tail && endPtr >= (void**)&q.tail->next && q.tail->next)
                endPtr = q.tail->next->items;

            memset(table->buckets, 0, (size_t)table->capacity * sizeof(void*));

            while (curPtr != endPtr) {
                Struct_14042f3a0_item* item = (Struct_14042f3a0_item*)*curPtr;  // src: GUESS (medium)
                uint32_t cap = table->capacity;  // src: GUESS (low)
                void** buckets = table->buckets;  // src: GUESS (medium)
                uint32_t mask = cap - 1;  // src: GUESS (low)
                uint32_t idx = item->hash & mask;  // src: GUESS (low)
                do {
                    if (buckets[idx]) {
                        idx = (idx * 5 + 1) & mask;
                    } else {
                        buckets[idx] = item;
                        cap = 1;
                    }
                    --cap;
                } while (cap);

                ++curPtr;
                if (curPtr >= (void**)&curChunk->next) {
                    curChunk = curChunk->next;
                    if (curChunk)
                        curPtr = curChunk->items;
                }
            }
        }
    }

    table->tombstones = 0;
}
