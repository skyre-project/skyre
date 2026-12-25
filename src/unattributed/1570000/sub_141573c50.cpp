// name: BSTArray<NiColorA,BSScrapArrayAllocator>::SetSize  // src: LE_MAP (?SetSize@?$BSTArray@VNiColorA@@VBSScrapArrayAllocator@@@@QAE_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Resize ScrapArr (16-byte elements) to a3 entries, zero-filling new slots or growing via allocator, then fill all slots with *a4.
#include <stdint.h>
#include "skd_ints.h"

// Opaque_141573c50_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141573c50_ctx;

// BSScrapArray: allocator +0, data +8, cap +0x10, size +0x18 (retail: mov eax,[rdx+0x18]); size was at +0x14
struct ScrapArr {
    char pad0[8];
    char* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
};
static_assert(__builtin_offsetof(ScrapArr, size) == 0x18, "ScrapArr layout");
struct Blk16 {
    unsigned long long a;
    unsigned long long b;
};

extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010: BSScrapArray::Init
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0: BSScrapArray::Grow
extern "C" void ZeroFillElementRange_740d0(ScrapArr* a, unsigned idx, unsigned n);  // 1415740d0

extern "C" void sub_141573c50(Opaque_141573c50_ctx* ctx /* src: GUESS (low) */, ScrapArr* arr /* src: GUESS (high) */, unsigned newCount /* src: GUESS (high) */, Blk16* fillValue /* src: GUESS (high) */) {
    unsigned long long fillOffset = 0;  // src: GUESS (medium) byte offset of the fill cursor
    unsigned count = newCount;  // src: GUESS (medium) copy of the requested size
    if (newCount) {
        unsigned oldSize = arr->size;  // src: GUESS (high)
        if (newCount != oldSize) {
            unsigned oldCap = arr->cap;  // src: GUESS (high)
            if (newCount <= oldCap) {
                if (newCount >= oldSize) {
                    u64 extra = newCount - oldSize;  // src: GUESS (medium) slots to zero
                    Blk16* cur = (Blk16*)(arr->data + 0x10 * (unsigned long long)oldSize);  // src: GUESS (medium) first new slot
                    if (extra) {
                        do {
                            cur->a = 0;
                            cur->b = 0;
                            cur += 1;
                            --extra;
                        } while (extra);
                    }
                }
            } else {
                bool grown;  // src: GUESS (medium) allocator result
                if (oldCap)
                    grown = BSScrapArrayAllocator_Reallocate(arr, newCount, oldSize, 0, 0, 0x10);  // grow existing buffer
                else
                    grown = BSScrapArrayAllocator_Allocate(arr, newCount, 0x10);  // first allocation
                if (!grown)
                    goto fill;
                ZeroFillElementRange_740d0(arr, arr->size, newCount - arr->size);
            }
        }
    }
    arr->size = count;
fill:
    if (count) {
        u64 remaining = count;  // src: GUESS (medium) slots left to fill
        do {
            fillOffset += 0x10;
            *(Blk16*)(fillOffset + (unsigned long long)arr->data - 0x10) = *fillValue;
            --remaining;
        } while (remaining);
    }
}
