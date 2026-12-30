// name: BSTScatterTable::Rehash  // src: GUESS (confidence: medium) (rebuilds open-addressed bucket array in place, clears tombstones, uses a chunk queue to hold live en)
// sub_140520150: rehashes open-addressed pointer table using a scrap-heap chunked queue
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140520150_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140520150_slot {
    void* writeSlot;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140520150_slot) == 0x8, "Struct_140520150_slot layout");
}

extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void* out);  // 140ce3f00
extern "C" void ScrapHeapAllocator_Dtor(void*);  // 140ce3f60
extern "C" void AllocateFromScrapHeap(void* a, void* b);  // 140ce3f70
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90

extern "C" char DAT_1420b3490[];

namespace {

struct Chunk {
    void* items[128];
    Chunk* next;
};

static __forceinline Chunk* AllocChunk(void** alloc) {
    auto fn = reinterpret_cast<Chunk* (*)(char*, uintptr_t)>(&AllocateFromScrapHeap);
    return fn(reinterpret_cast<char*>(alloc), 0x408);
}

static __forceinline void FreeChunk(void** alloc, Chunk* c) {
    auto fn = reinterpret_cast<void (*)(char*, Chunk*)>(&DeallocateFromScrapHeap);
    fn(reinterpret_cast<char*>(alloc), c);
}

static __forceinline void DtorAlloc(void** alloc) {
    auto fn = reinterpret_cast<void (*)(void**)>(&ScrapHeapAllocator_Dtor);
    fn(alloc);
}

struct ScrapAlloc {
    void* pad;
    __forceinline ScrapAlloc() { MemoryManager_GetThreadScrapHeap_e3f00(&pad); }
    __forceinline ~ScrapAlloc() { DtorAlloc(&pad); }
};

struct ChunkQueue : ScrapAlloc {
    Chunk* head;
    Chunk** tailNext;
    Chunk* tail;
    Chunk* freeList;
    void** writePtr;
    void** readPtr;
    uint32_t count;

    __forceinline ChunkQueue()
        : ScrapAlloc(),
          head(nullptr),
          tailNext(&head),
          tail(nullptr),
          freeList(nullptr),
          writePtr(nullptr),
          readPtr(nullptr),
          count(0) {}

    __forceinline ~ChunkQueue() {
        while (count) {
            ++readPtr;
            if (readPtr >= &head->items[128]) {
                Chunk* next = head->next;
                if (head == tail) {
                    writePtr = nullptr;
                    readPtr = nullptr;
                    tailNext = &head;
                    tail = nullptr;
                } else {
                    readPtr = next->items;
                }
                FreeChunk(&pad, head);
                head = next;
            }
            --count;
        }
        if (head) {
            do {
                Chunk* next = head->next;
                if (head == tail) {
                    writePtr = nullptr;
                    readPtr = nullptr;
                    tailNext = &head;
                    tail = nullptr;
                } else {
                    readPtr = next->items;
                }
                FreeChunk(&pad, head);
                head = next;
            } while (head);
        }
        tailNext = &head;
        tail = nullptr;
        writePtr = nullptr;
        readPtr = nullptr;
        if (freeList) {
            Chunk* cur = freeList;
            Chunk* next;
            do {
                next = cur->next;
                FreeChunk(&pad, cur);
                cur = next;
                freeList = next;
            } while (next);
        }
    }
};

struct HashTable {
    void** buckets;
    uint32_t capacity;
    uint32_t tombstones;
};

}  // namespace

extern "C" void sub_140520150(HashTable* table) {
    ChunkQueue queue;  // src: GUESS (medium) collects live entries while scanning old table

    uint32_t index = 0;  // src: GUESS (medium) scan position in old buckets
    if (table->capacity) {
        uint32_t capacity;  // src: GUESS (medium) bucket count re-read each pass
        do {
            Struct_140520150_slot* slot = (Struct_140520150_slot*)&table->buckets[index];  // src: GUESS (medium) current old bucket
            if (slot->writeSlot && slot->writeSlot != static_cast<void*>(g_BSResource_GetOrCreateEntry_pNode)) {
                void** writeSlot;  // src: GUESS (medium) next free entry in queue
                if (!queue.tail || (writeSlot = queue.writePtr, writeSlot == &queue.tail->items[128])) {
                    Chunk* chunk = queue.freeList;  // src: GUESS (medium) reuse freed chunk if any
                    if (chunk) {
                        queue.freeList = chunk->next;
                    } else {
                        chunk = AllocChunk(&queue.pad);
                    }
                    chunk->next = nullptr;
                    *queue.tailNext = chunk;
                    queue.tailNext = &chunk->next;
                    queue.tail = chunk;
                    void** readSlot = queue.readPtr;  // src: GUESS (medium) first unread entry
                    if (!readSlot)
                        readSlot = chunk->items;
                    queue.readPtr = readSlot;
                    writeSlot = chunk->items;
                }
                queue.writePtr = writeSlot + 1;
                ++queue.count;
                *writeSlot = slot->writeSlot;
            }
            ++index;
            capacity = table->capacity;
        } while (index < capacity);

        if (queue.count) {
            void** endPtr = queue.writePtr;  // src: GUESS (medium) end of queued entries
            void** curPtr;  // src: GUESS (medium) iterator over queued entries
            Chunk* curChunk;  // src: GUESS (medium) chunk containing curPtr
            if (queue.readPtr == endPtr) {
                curPtr = endPtr;
                if (queue.tail && endPtr >= &queue.tail->items[128] && queue.tail->next)
                    curPtr = queue.tail->next->items;
                curChunk = nullptr;
            } else {
                curPtr = nullptr;
                curChunk = queue.head;
                if (curChunk)
                    curPtr = queue.readPtr;
            }
            if (queue.tail && endPtr >= &queue.tail->items[128] && queue.tail->next)
                endPtr = queue.tail->next->items;

            memset(table->buckets, 0, 8ULL * capacity);

            while (curPtr != endPtr) {
                void* elem = *curPtr;  // src: GUESS (medium) entry being reinserted
                uint32_t size = table->capacity;  // src: GUESS (low) probe counter
                void** buckets = table->buckets;  // src: GUESS (medium) new bucket array
                uint32_t mask = size - 1;  // src: GUESS (medium) capacity mask
                uint32_t bucketIdx = *static_cast<uint32_t*>(elem) & mask;  // src: GUESS (medium) hash-derived start slot
                do {
                    if (buckets[bucketIdx]) {
                        bucketIdx = (bucketIdx * 5 + 1) & mask;  // open addressing probe step
                    } else {
                        buckets[bucketIdx] = elem;
                        size = 1;
                    }
                    --size;
                } while (size);

                ++curPtr;
                if (curPtr >= &curChunk->items[128]) {
                    curChunk = curChunk->next;
                    if (curChunk)
                        curPtr = curChunk->items;
                }
            }
        }
    }

    table->tombstones = 0;
}
