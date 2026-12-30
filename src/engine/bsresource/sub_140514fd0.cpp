// name: BSTScatterTable::Compact  // src: GUESS (confidence: medium) (rehashes live entries back into the table, skips a tombstone sentinel, then zeroes the tombstone cou)
// Reconstructs sub_140514fd0: compacts a hash table by re-inserting live entries via a scrap-allocated chunked queue.
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_ChunkQueue_h: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_ChunkQueue_h {
    unsigned char _pad_0[0x400];
    unsigned long long unk400;  // 400
};
}

namespace {
// Struct_ChunkQueue_f: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_ChunkQueue_f {
    unsigned char _pad_0[0x400];
    unsigned long long unk400;  // 400
};
}

namespace {
// Struct_140514fd0_w: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140514fd0_w {
    unsigned char _pad_0[0x400];
    unsigned long long next;  // 400  src: GUESS (medium)
};
static_assert(sizeof(Struct_140514fd0_w) == 0x408, "Struct_140514fd0_w layout");
}

namespace {
// Struct_140514fd0_last: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140514fd0_last {
    unsigned char _pad_0[0x400];
    unsigned long long endPtr;  // 400  src: GUESS (low)
};
static_assert(sizeof(Struct_140514fd0_last) == 0x408, "Struct_140514fd0_last layout");
}

extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void* out);  // 140ce3f00
extern "C" void ScrapHeapAllocator_Dtor(void*);  // 140ce3f60
extern "C" void AllocateFromScrapHeap(void* a, void* b);  // 140ce3f70
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90

extern "C" char DAT_1420b3360[];

namespace {

typedef void* (*AllocFn)(void*, size_t);
typedef void (*FreeFn)(void*, void*);
typedef void (*DtorFn)(void*);

struct ChunkQueue {
    void* alloc;
    uint64_t* head;
    uint64_t** tailNext;
    uint64_t* lastChunk;
    uint64_t* freeList;
    uint64_t* writePtr;
    uint64_t* readPtr;
    uint32_t count;

    __forceinline ChunkQueue() {
        MemoryManager_GetThreadScrapHeap_e3f00(&alloc);
        head = nullptr;
        tailNext = &head;
        lastChunk = nullptr;
        freeList = nullptr;
        writePtr = nullptr;
        readPtr = nullptr;
        count = 0;
    }

    __forceinline ~ChunkQueue() {
        uint64_t* r = readPtr;
        uint64_t* h = head;
        uint64_t* last = lastChunk;
        while (count) {
            r += 1;
            readPtr = r;
            if (r >= h + 0x80) {
                uint64_t* next = (uint64_t*)((Struct_ChunkQueue_h*)h)->unk400;
                if (h == last) {
                    writePtr = nullptr;
                    readPtr = nullptr;
                    tailNext = &head;
                    lastChunk = nullptr;
                } else {
                    readPtr = next;
                }
                DeallocateFromScrapHeap(&alloc, h);
                h = next;
                head = next;
                r = readPtr;
                last = lastChunk;
            }
            --count;
        }
        if (h) {
            for (;;) {
                uint64_t* next = (uint64_t*)((Struct_ChunkQueue_h*)h)->unk400;
                if (h == last) {
                    writePtr = nullptr;
                    readPtr = nullptr;
                    tailNext = &head;
                    lastChunk = nullptr;
                } else {
                    readPtr = next;
                }
                DeallocateFromScrapHeap(&alloc, h);
                h = next;
                head = next;
                if (!next)
                    break;
                last = lastChunk;
            }
        }
        tailNext = &head;
        lastChunk = nullptr;
        writePtr = nullptr;
        readPtr = nullptr;
        uint64_t* f = freeList;
        if (f) {
            uint64_t* next;
            do {
                next = (uint64_t*)((Struct_ChunkQueue_f*)f)->unk400;
                DeallocateFromScrapHeap(&alloc, f);
                f = next;
                freeList = next;
            } while (next);
        }
        ScrapHeapAllocator_Dtor(&alloc);
    }
};

struct Table {
    uint64_t* entries;
    uint32_t capacity;
    uint32_t tombstones;
};

}  // namespace

extern "C" void sub_140514fd0(Table* table) {
    ChunkQueue q;
    Struct_140514fd0_last* last = (Struct_140514fd0_last*)q.lastChunk;
    uint64_t* r = q.readPtr;
    uint32_t i = 0;
    if (table->capacity > 0) {
        do {
            u64* slot = &table->entries[i];
            uint64_t val = *slot;
            if (val && (char*)val != g_BSResource_EntryDB_FindOrCreateEntry_12f80_pEntry) {
                uint64_t* w;
                if (!last || (w = q.writePtr, w == (uint64_t*)&last->endPtr)) {
                    w = q.freeList;
                    if (w) {
                        q.freeList = (uint64_t*)((Struct_140514fd0_w*)w)->next;
                    } else {
                        w = (uint64_t*)((AllocFn)AllocateFromScrapHeap)(&q.alloc, 0x408);
                    }
                    ((Struct_140514fd0_w*)w)->next = 0;
                    *q.tailNext = w;
                    q.tailNext = (uint64_t**)&((Struct_140514fd0_w*)w)->next;
                    q.lastChunk = w;
                    uint64_t* curR = q.readPtr;
                    if (!curR)
                        curR = w;
                    q.readPtr = curR;
                }
                q.writePtr = w + 1;
                ++q.count;
                *w = *slot;
                r = q.readPtr;
                last = (Struct_140514fd0_last*)q.lastChunk;
            }
            ++i;
        } while (i < table->capacity);

        if (q.count) {
            uint64_t* endPtr = q.writePtr;
            uint64_t* curPtr;
            uint64_t* curChunk;
            if (r == endPtr) {
                curPtr = endPtr;
                if (last && curPtr >= (uint64_t*)&last->endPtr && last->endPtr)
                    curPtr = (uint64_t*)last->endPtr;
                curChunk = nullptr;
            } else {
                curPtr = nullptr;
                curChunk = q.head;
                if (curChunk)
                    curPtr = r;
            }
            if (last && endPtr >= (uint64_t*)&last->endPtr && last->endPtr)
                endPtr = (uint64_t*)last->endPtr;

            memset(table->entries, 0, (size_t)table->capacity * 8);

            while (curPtr != endPtr) {
                uint64_t item = *curPtr;
                uint32_t cap = table->capacity;
                uint64_t* entries = table->entries;
                uint32_t mask = cap - 1;
                uint32_t idx = (*(uint32_t*)item) & mask;
                do {
                    if (!entries[idx]) {
                        entries[idx] = item;
                        cap = 1;
                    } else {
                        idx = (idx * 5 + 1) & mask;
                    }
                } while (--cap);

                ++curPtr;
                uint64_t* chunkEnd = curChunk + 0x80;
                if (curPtr >= chunkEnd) {
                    curChunk = (uint64_t*)*chunkEnd;
                    if (curChunk)
                        curPtr = curChunk;
                }
            }
        }
    }
    table->tombstones = 0;
}
