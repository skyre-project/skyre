// name: SmallBlockBucket::Free  // src: GUESS (confidence: medium) (comment describes locating page and returning block)
// sub_140ce9830 -- small-block bucket wrapper Free(p): locate p's 8KB page descriptor via the
// heap (wrapper+0x28 -> heap; arena base at heap+0x1238, 2MB chunks, descriptors 0x20 bytes at
// chunk+0x1fe000...), return the block to the pool at wrapper+8 (sub_140ce9510). If the page is
// now completely free and the pool holds enough spare blocks (>= wrapper+0x30 after dropping
// the page), unlink the page from the pool, then hand it back to the heap proper under the
// heap lock (+0x1208) via sub_140ceafb0 / sub_140ceabd0. Flag arg = (wrapper+0x34 == 0).
#include "types/BSSmallBlockAllocator.h"
#include <windows.h>

namespace {
// Struct_140ce9830_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ce9830_unk00 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140ce9830_unk00) == 0x10, "Struct_140ce9830_unk00 layout");
}

namespace {
struct Struct_140ce9830_nx;
}

// Opaque_140ce9830_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce9830_block;

namespace {
// Struct_140ce9830_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce9830_bucket {
    unsigned char _pad_0[0x8];
    Struct_140ce9830_nx* headPage;         // 08  src: GUESS (medium)
    void* cachedPage;                        // 10  src: GUESS (low)
    unsigned int freeBlockCount;                 // 18  src: GUESS (low)
    unsigned int usedBlockCount;                 // 1C  src: GUESS (low)
    int reservedBytes;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* heap;                        // 28  src: GUESS (low)
    unsigned int minFreeBlocks;                 // 30  src: GUESS (low)
    int unk34;                          // 34
};
static_assert(sizeof(Struct_140ce9830_bucket) == 0x38, "Struct_140ce9830_bucket layout");
}

namespace {
// Struct_140ce9830_page: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce9830_page {
    Struct_140ce9830_unk00* prev;      // 00  src: GUESS (medium)
    Struct_140ce9830_nx* next;         // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned short capacity;               // 18  src: GUESS (low)
    unsigned short freeCount;               // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ce9830_page) == 0x20, "Struct_140ce9830_page layout");
}
extern "C" bool BSSmallBlockAllocatorUtil_Pool_DeallocateToPage(void* pool /* src: GUESS (medium) */, void* page /* src: GUESS (medium) */, void* block /* src: GUESS (medium) */);  // 140ce9510
extern "C" void BSSmallBlockAllocator_FreeBlockPage(BSSmallBlockAllocator* heap /* src: GUESS (medium) */, void* page /* src: GUESS (medium) */, void* chunk /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */);  // 140ceafb0

extern "C" void sub_140ce9830(Struct_140ce9830_bucket* bucket /* src: GUESS (medium) */, Opaque_140ce9830_block* block /* src: GUESS (medium) */) {
    BSSmallBlockAllocator* heap = (BSSmallBlockAllocator*)bucket->heap;  // src: GUESS (medium)
    unsigned long long base = (unsigned long long)heap->allocBase;  // src: GUESS (medium)
    unsigned long long chunk = base + (((unsigned long long)block - base) & 0xFFFFFFFFFFE00000ull);  // src: GUESS (medium)
    Struct_140ce9830_page* page = (Struct_140ce9830_page*)(chunk + 0x20 * (((long long)((long long)block - (long long)chunk) >> 13) + 0xFF00));  // src: GUESS (medium)
    if (BSSmallBlockAllocatorUtil_Pool_DeallocateToPage(&bucket->headPage, page, block)) {
        unsigned tot = bucket->freeBlockCount + bucket->usedBlockCount;  // src: GUESS (low)
        unsigned fc = page->freeCount;  // src: GUESS (low)
        if (tot > fc && tot - fc >= bucket->minFreeBlocks) {
            char* nx = (char*)page->next;  // src: GUESS (medium)
            if (nx == (char*)page) {
                bucket->headPage = 0;
            } else {
                if ((char*)page == (char*)bucket->headPage) *(char**)&bucket->headPage = nx;
                *(char**)nx = (char*)page->prev;
                page->prev->unk08 = nx;
            }
            if ((char*)page == (char*)bucket->cachedPage) bucket->cachedPage = 0;
            int n = page->freeCount;  // src: GUESS (low)
            *(int*)&bucket->freeBlockCount -= n;
            int cap = page->capacity;  // src: GUESS (low)
            bucket->reservedBytes -= 0x2000;
            *(int*)&bucket->usedBlockCount += n - cap;
            page->next = 0;
            page->prev = 0;
            LPCRITICAL_SECTION cs = (LPCRITICAL_SECTION)(&heap->lock);  // heap lock at 0x1208  // src: GUESS (medium)
            EnterCriticalSection(cs);
            BSSmallBlockAllocator_FreeBlockPage(heap, page, (void*)chunk, bucket->unk34 == 0);
            heap->PopUnusedBlockPages();
            if (cs) LeaveCriticalSection(cs);
        }
    }
}
