// name: BSSmallBlockAllocator::ReleaseFreeBlocks  // src: GUESS (confidence: medium) (locks allocator, walks free-list nodes calling sub_140ce3f90 to free each, then frees pooled chain; )
// sub_140551570: drains pooled free-list nodes of the allocator at a1 (EH-guarded teardown).
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140551570_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140551570_node {
    unsigned char _pad_0[0x300];
    unsigned long long next;  // 300  src: GUESS (medium)
};
static_assert(sizeof(Struct_140551570_node) == 0x308, "Struct_140551570_node layout");
}

namespace {
// Struct_140551570_alloc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140551570_alloc {
    unsigned char _pad_0[0x8];
    unsigned char headChunk[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long freeListHead;           // 10  src: GUESS (low)
    unsigned long long lastChunk;           // 18  src: GUESS (low)
    void* nextPooled;                        // 20  src: GUESS (low)
    unsigned long long unk28;           // 28
    unsigned long long readCursor;           // 30  src: GUESS (medium)
    int count;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    unsigned char scrapBuffer[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140551570_alloc) == 0x48, "Struct_140551570_alloc layout");
}

extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp /* src: GUESS (low) */);  // 140cddfd0
extern "C" void ScrapHeapAllocator_Dtor(void* self);  // 140ce3f60
extern "C" void DeallocateFromScrapHeap(void* allocator /* src: GUESS (medium) */, void* block /* src: GUESS (medium) */);  // 140ce3f90: free(block) through the allocator *allocator

namespace {
struct TeardownGuard {
    char* p;  // src: GUESS (medium)
    __forceinline TeardownGuard(char* s /* src: GUESS (medium) */) : p(s) {}
    ~TeardownGuard() { ScrapHeapAllocator_Dtor(p); }
};
}

extern "C" void sub_140551570(Struct_140551570_alloc* alloc) {  // src: GUESS (medium)
    TeardownGuard guard(((char*)alloc));  // src: GUESS (medium) — RAII cleanup on unwind
    MemoryManager_AutoScrapBuffer_dtor(&alloc->scrapBuffer);
    unsigned long long* freeListHead = (unsigned long long*)&alloc->headChunk;  // src: GUESS (medium)
    unsigned long long node;  // src: GUESS (medium)
    if (alloc->count) {
        do {
            unsigned long long nextCursor = alloc->readCursor + 0x18;  // src: GUESS (low)
            alloc->readCursor = nextCursor;
            u64* limit = (u64*)(*freeListHead + 0x300);  // src: GUESS (low)
            if (nextCursor < (unsigned long long)limit) {
                node = *freeListHead;
            } else {
                node = *limit;
                if (*freeListHead == alloc->lastChunk) {
                    alloc->unk28 = 0;
                    alloc->readCursor = 0;
                    alloc->freeListHead = (unsigned long long)freeListHead;
                    alloc->lastChunk = 0;
                } else {
                    alloc->readCursor = node;
                }
                DeallocateFromScrapHeap(alloc, (void*)*freeListHead);
                *freeListHead = node;
            }
        } while ((alloc->count)-- != 1);
    } else {
        node = *freeListHead;
    }
    if (node) {
        unsigned long long nextNode;  // src: GUESS (medium)
        do {
            nextNode = ((Struct_140551570_node*)node)->next;
            if (node == alloc->lastChunk) {
                alloc->unk28 = 0;
                alloc->readCursor = 0;
                alloc->freeListHead = (unsigned long long)freeListHead;
                alloc->lastChunk = 0;
            } else {
                alloc->readCursor = nextNode;
            }
            DeallocateFromScrapHeap(alloc, (void*)node);
            *freeListHead = nextNode;
            node = nextNode;
        } while (nextNode);
    }
    alloc->freeListHead = (unsigned long long)freeListHead;
    alloc->lastChunk = 0;
    alloc->unk28 = 0;
    alloc->readCursor = 0;
    if (alloc->nextPooled) {
        unsigned long long nextPooled;  // src: GUESS (medium)
        do {
            nextPooled = *(unsigned long long*)((unsigned long long)alloc->nextPooled + 0x300);
            DeallocateFromScrapHeap(alloc, alloc->nextPooled);
            *(unsigned long long*)&alloc->nextPooled = nextPooled;
        } while (nextPooled);
    }
}
