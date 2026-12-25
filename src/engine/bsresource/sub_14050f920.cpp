// name: BSTScatterTable::Rehash  // src: GUESS (confidence: medium) (Collects non-tombstone entries, clears the table, reinserts with idx*5+1 probing and resets tombston)
// Reconstruct sub_14050f920: rehashes non-tombstone table entries via a chunked scrap queue.
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void* out);  // 140ce3f00
extern "C" void ScrapHeapAllocator_Dtor(void* self);  // 140ce3f60
extern "C" void AllocateFromScrapHeap(void* a, void* b);  // 140ce3f70
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90

extern "C" char DAT_1420b3350[];

namespace {

struct Table {
    uint64_t* entries;
    uint32_t capacity;
    uint32_t tombstones;
};

struct Chunk {
    uint64_t items[128];
    Chunk* next;
};

struct ScrapAlloc {
    void* ptr;
    __forceinline ScrapAlloc() {
        MemoryManager_GetThreadScrapHeap_e3f00(&ptr);
    }
    __forceinline ~ScrapAlloc() {
        ScrapHeapAllocator_Dtor(&ptr);
    }
    __forceinline Chunk* alloc() {
        return ((Chunk * (*)(char*, uintptr_t)) AllocateFromScrapHeap)((char*)&ptr, 0x408);
    }
    __forceinline void free_chunk(Chunk* c) {
        DeallocateFromScrapHeap(&ptr, c);
    }
};

struct ScrapQueue {
    ScrapAlloc alloc;
    Chunk* head;
    Chunk** tailNext;
    Chunk* tail;
    Chunk* freeList;
    uint64_t* writePtr;
    uint64_t* readPtr;
    uint32_t count;

    __forceinline ScrapQueue()
        : alloc(), head(nullptr), tailNext(&head), tail(nullptr),
          freeList(nullptr), writePtr(nullptr), readPtr(nullptr), count(0) {}

    __forceinline ~ScrapQueue() {
        while (count) {
            readPtr += 1;
            Chunk* h = head;
            if (readPtr >= (uint64_t*)&h->next) {
                Chunk* next = h->next;
                if (h == tail) {
                    writePtr = nullptr;
                    readPtr = nullptr;
                    tailNext = &head;
                    tail = nullptr;
                } else {
                    readPtr = (uint64_t*)next;
                }
                alloc.free_chunk(h);
                head = next;
            }
            --count;
        }
        Chunk* h = head;
        if (h) {
            while (true) {
                Chunk* next = h->next;
                if (h == tail) {
                    writePtr = nullptr;
                    readPtr = nullptr;
                    tailNext = &head;
                    tail = nullptr;
                } else {
                    readPtr = (uint64_t*)next;
                }
                alloc.free_chunk(h);
                h = next;
                head = next;
                if (!next)
                    break;
            }
        }
        tailNext = &head;
        tail = nullptr;
        writePtr = nullptr;
        readPtr = nullptr;
        Chunk* f = freeList;
        if (f) {
            Chunk* next;
            do {
                next = f->next;
                alloc.free_chunk(f);
                f = next;
                freeList = next;
            } while (next);
        }
    }
};

}  // namespace

// Pass 1 copies live entries into the queue; pass 2 clears the table and reinserts them.
extern "C" void sub_14050f920(Table* table) {
    ScrapQueue queue;  // src: GUESS (medium)

    uint32_t i = 0;
    if (table->capacity > 0) {
        do {
            u64* slot = &table->entries[i];
            uint64_t val = *slot;
            if (val && (char*)val != g_BSResource_EntryDB_FindOrInsertEntry_pEntry) {
                Chunk* tail = queue.tail;
                uint64_t* wp = queue.writePtr;
                if (!tail || wp == (uint64_t*)&tail->next) {
                    Chunk* c = queue.freeList;
                    if (c) {
                        queue.freeList = c->next;
                    } else {
                        c = queue.alloc.alloc();
                    }
                    c->next = nullptr;
                    *queue.tailNext = c;
                    queue.tailNext = &c->next;
                    queue.tail = c;
                    uint64_t* rp = queue.readPtr;
                    if (!rp)
                        rp = (uint64_t*)c;
                    queue.readPtr = rp;
                    wp = (uint64_t*)c;
                }
                queue.writePtr = wp + 1;
                ++queue.count;
                *wp = *slot;
            }
            ++i;
        } while (i < table->capacity);

        if (queue.count) {
            uint64_t* endPtr = queue.writePtr;
            uint64_t* curPtr;
            Chunk* curChunk;
            Chunk* tail = queue.tail;
            uint64_t* rp = queue.readPtr;

            if (rp == endPtr) {
                curPtr = endPtr;
                if (tail && curPtr >= (uint64_t*)&tail->next && tail->next)
                    curPtr = (uint64_t*)tail->next;
                curChunk = nullptr;
            } else {
                curPtr = nullptr;
                curChunk = queue.head;
                if (curChunk)
                    curPtr = rp;
            }
            if (tail && endPtr >= (uint64_t*)&tail->next && tail->next)
                endPtr = (uint64_t*)tail->next;

            memset(table->entries, 0, (size_t)table->capacity * 8);

            while (curPtr != endPtr) {
                uint64_t item = *curPtr;
                uint32_t cap = table->capacity;
                uint64_t* entries = table->entries;
                uint32_t mask = cap - 1;
                uint32_t idx = *(uint32_t*)item & mask;
                do {
                    if (entries[idx] == 0) {
                        entries[idx] = item;
                        cap = 1;
                    } else {
                        idx = (idx * 5 + 1) & mask;
                    }
                    --cap;
                } while (cap);

                ++curPtr;
                if (curPtr >= (uint64_t*)&curChunk->next) {
                    curChunk = curChunk->next;
                    if (curChunk)
                        curPtr = (uint64_t*)curChunk;
                }
            }
        }
    }
    table->tombstones = 0;
}
