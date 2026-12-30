// name: BSTScatterTable::Rehash  // src: GUESS (confidence: medium) (clears buckets with memset, reinserts live entries via idx*5+1 probing, resets deadCount to 0)
// Reconstruct sub_141177540: rehash hash table entries using a temporary chunked queue
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141177540_bucketSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141177540_bucketSlot {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141177540_bucketSlot) == 0x8, "Struct_141177540_bucketSlot layout");
}

extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void* out);  // 140ce3f00
extern "C" void ScrapHeapAllocator_Dtor(void* self);  // 140ce3f60
extern "C" void AllocateFromScrapHeap(void* a, void* b);  // 140ce3f70
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90

extern "C" char DAT_1420d3070[];

namespace {

struct Chunk {
    uint64_t* items[0x80];
    Chunk* next;
};

struct AllocBase {
    void* p;
    __forceinline AllocBase() {
        MemoryManager_GetThreadScrapHeap_e3f00(&p);
    }
    __forceinline ~AllocBase() {
        ScrapHeapAllocator_Dtor(this);
    }
};

struct TempQueue : AllocBase {
    Chunk* head;
    Chunk** tailNextPtr;
    Chunk* tail;
    Chunk* freeList;
    uint64_t** writePtr;
    uint64_t** readPtr;
    uint32_t count;

    __forceinline TempQueue()
        : AllocBase(), head(nullptr), tailNextPtr(&head), tail(nullptr), freeList(nullptr), writePtr(nullptr), readPtr(nullptr), count(0) {}

    __forceinline ~TempQueue() {
        Chunk* curHead = head;
        Chunk* curTail = tail;
        uint64_t** curRead = readPtr;
        for (; count != 0; --count) {
            curRead += 1;
            readPtr = curRead;
            if (curRead >= (uint64_t**)((char*)curHead + 0x400)) {
                Chunk* nxt = curHead->next;
                if (curHead == curTail) {
                    writePtr = nullptr;
                    readPtr = nullptr;
                    tailNextPtr = &head;
                    tail = nullptr;
                } else {
                    readPtr = (uint64_t**)nxt;
                }
                DeallocateFromScrapHeap(this, curHead);
                curHead = nxt;
                head = nxt;
                curRead = readPtr;
                curTail = tail;
            }
        }
        if (curHead) {
            for (;;) {
                Chunk* nxt = curHead->next;
                if (curHead == curTail) {
                    writePtr = nullptr;
                    readPtr = nullptr;
                    tailNextPtr = &head;
                    tail = nullptr;
                } else {
                    readPtr = (uint64_t**)nxt;
                }
                DeallocateFromScrapHeap(this, curHead);
                curHead = nxt;
                head = nxt;
                if (!nxt)
                    break;
                curTail = tail;
            }
        }
        tailNextPtr = &head;
        tail = nullptr;
        writePtr = nullptr;
        readPtr = nullptr;
        Chunk* f = freeList;
        if (f) {
            Chunk* nxt;
            do {
                nxt = f->next;
                DeallocateFromScrapHeap(this, f);
                f = nxt;
                freeList = nxt;
            } while (nxt);
        }
    }
};

struct HashTable {
    uint64_t** buckets;
    uint32_t capacity;
    uint32_t deadCount;
};

}  // namespace

extern "C" void sub_141177540(HashTable* table) {
    TempQueue tmpQueue;  // src: GUESS (medium)
    Chunk* curTail = tmpQueue.tail;
    uint64_t** curRead = tmpQueue.readPtr;
    uint32_t slotIdx = 0;  // src: GUESS (medium)
    if (table->capacity > 0) {
        // Marker value compared against live buckets (meaning unknown)
        uint64_t* emptySentinel = (uint64_t*)g_BSResource_QTombstone_deadbeef;  // src: GUESS (low)
        uint32_t bucketCount;  // src: GUESS (medium)
        do {
            Struct_141177540_bucketSlot* bucketSlot = (Struct_141177540_bucketSlot*)&table->buckets[slotIdx];  // src: GUESS (low)
            uint64_t* liveEntry = (uint64_t*)bucketSlot->entry;  // src: GUESS (low)
            if (liveEntry && liveEntry != emptySentinel) {
                uint64_t** writeSlot;  // src: GUESS (medium)
                if (!curTail || (writeSlot = tmpQueue.writePtr, writeSlot == (uint64_t**)&curTail->next)) {  // src: GUESS (confidence: medium) (read off the code: member none)
                    Chunk* chunk = tmpQueue.freeList;  // src: GUESS (low)
                    if (chunk) {
                        tmpQueue.freeList = chunk->next;
                    } else {
                        chunk = ((Chunk * (*)(void*, uint32_t)) AllocateFromScrapHeap)(&tmpQueue, 0x408u);
                    }
                    chunk->next = nullptr;
                    *tmpQueue.tailNextPtr = chunk;
                    tmpQueue.tailNextPtr = &chunk->next;
                    tmpQueue.tail = chunk;
                    uint64_t** readStart = tmpQueue.readPtr;  // src: GUESS (medium)
                    if (!readStart)
                        readStart = (uint64_t**)chunk;
                    tmpQueue.readPtr = readStart;
                    writeSlot = (uint64_t**)chunk;
                }
                tmpQueue.writePtr = writeSlot + 1;
                ++tmpQueue.count;
                *writeSlot = (uint64_t*)bucketSlot->entry;
                curRead = tmpQueue.readPtr;
                curTail = tmpQueue.tail;
            }
            ++slotIdx;
            bucketCount = table->capacity;
        } while (slotIdx < bucketCount);

        if (tmpQueue.count != 0) {
            uint64_t** endIter = tmpQueue.writePtr;  // src: GUESS (medium)
            uint64_t** iter;  // src: GUESS (medium)
            Chunk* iterChunk;  // src: GUESS (medium)
            if (curRead == endIter) {
                iter = endIter;
                if (curTail && endIter >= (uint64_t**)&curTail->next && curTail->next)
                    iter = (uint64_t**)curTail->next;
                iterChunk = nullptr;
            } else {
                iter = nullptr;
                iterChunk = tmpQueue.head;
                if (iterChunk)
                    iter = curRead;
            }
            if (curTail && endIter >= (uint64_t**)&curTail->next && curTail->next)
                endIter = (uint64_t**)curTail->next;

            memset(table->buckets, 0, (size_t)bucketCount << 3);

            while (iter != endIter) {
                uint64_t* entry = *iter;  // src: GUESS (medium)
                uint32_t probeCount = table->capacity;
                uint64_t** buckets = table->buckets;  // src: GUESS (medium)
                uint32_t mask = probeCount - 1;  // src: GUESS (medium)
                uint32_t probeIdx = *(uint32_t*)entry & mask;  // src: GUESS (medium)
                do {
                    if (buckets[probeIdx] == nullptr) {
                        buckets[probeIdx] = entry;
                        probeCount = 1;
                    } else {
                        probeIdx = (probeIdx * 5 + 1) & mask;
                    }
                    --probeCount;
                } while (probeCount != 0);

                ++iter;
                Chunk** chunkNextPtr = &iterChunk->next;  // src: GUESS (medium)
                if (iter >= (uint64_t**)chunkNextPtr) {
                    iterChunk = *chunkNextPtr;
                    if (iterChunk)
                        iter = (uint64_t**)iterChunk;
                }
            }
        }
    }
    table->deadCount = 0;
}
