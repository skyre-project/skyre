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
    Struct_140ce9830_nx* unk08;         // 08
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    void* heap;                        // 28  src: GUESS (low)
    unsigned int unk30;                 // 30
    int unk34;                          // 34
};
static_assert(sizeof(Struct_140ce9830_bucket) == 0x38, "Struct_140ce9830_bucket layout");
}

namespace {
// Struct_140ce9830_page: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce9830_page {
    Struct_140ce9830_unk00* unk00;      // 00
    Struct_140ce9830_nx* unk08;         // 08
    unsigned char _pad_10[0x8];
    unsigned short capacity;               // 18  src: GUESS (low)
    unsigned short unk1A;               // 1A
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
    if (BSSmallBlockAllocatorUtil_Pool_DeallocateToPage(&bucket->unk08, page, block)) {
        unsigned tot = bucket->unk18 + bucket->unk1C;  // src: GUESS (low)
        unsigned fc = page->unk1A;  // src: GUESS (low)
        if (tot > fc && tot - fc >= bucket->unk30) {
            char* nx = (char*)page->unk08;  // src: GUESS (medium)
            if (nx == (char*)page) {
                bucket->unk08 = 0;
            } else {
                if ((char*)page == (char*)bucket->unk08) *(char**)&bucket->unk08 = nx;
                *(char**)nx = (char*)page->unk00;
                page->unk00->unk08 = nx;
            }
            if ((char*)page == (char*)bucket->unk10) bucket->unk10 = 0;
            int n = page->unk1A;  // src: GUESS (low)
            *(int*)&bucket->unk18 -= n;
            int cap = page->capacity;  // src: GUESS (low)
            bucket->unk20 -= 0x2000;
            *(int*)&bucket->unk1C += n - cap;
            page->unk08 = 0;
            page->unk00 = 0;
            LPCRITICAL_SECTION cs = (LPCRITICAL_SECTION)(&heap->lock);  // heap lock at 0x1208  // src: GUESS (medium)
            EnterCriticalSection(cs);
            BSSmallBlockAllocator_FreeBlockPage(heap, page, (void*)chunk, bucket->unk34 == 0);
            heap->PopUnusedBlockPages();
            if (cs) LeaveCriticalSection(cs);
        }
    }
}
