// name: BSTArray<BSNavmeshInfo const*,BSTArrayHeapAllocator>::CopyTo<BSNavmeshInfo const*,BSScrapArrayAllocator>  // src: FO4_PDB (order: BSTArray<BSNavmeshInfo const * __ptr64,BSTArrayHeapAllocator>::CopyTo<BSNavmeshInfo const * __ptr64,BSScrapArrayAllocator>; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 393, here 444)
// sub_1411b8840 - assign (copy) the pointer array src into the array dst.
// If dst's capacity (+0x18) already covers src's count the elements are copied and the spare
// capacity trimmed (sub_140ce1010 / sub_140ce10a0); otherwise dst is grown through the scrap
// allocator functor (sub_140ce0c10) and each element appended, using sub_140ce0a20 for any
// overflow. Returns false only if growing failed.
#include "types/_nested.h"
#include "types/Struct_1411b70d0.h"
#include "skd_ints.h"

namespace {
// Struct_1411b8840_srcPtr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411b8840_srcPtr_el {
    unsigned char unk00[0x8];  // 00
};
}
extern "C" bool BSScrapArrayAllocator_Reallocate(void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);  // 140ce10a0
extern "C" bool BSScrapArrayAllocator_Allocate(void*, int, int);  // 140ce1010
extern "C" unsigned char BSTArrayBase_SetAllocSize(void*, void*, unsigned int, unsigned int, int);  // 140ce0c10
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20

extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>::vftable
namespace {
struct SFunc {  // {vftable, owning array}; the vtable is retail's (the callees dispatch through it)
    void* vtbl;  // src: GUESS (high)
    void* arr;  // src: GUESS (high)
    SFunc(void* a) : vtbl(vtbl_1417efb40), arr(a) {}
};
}

extern "C" char sub_1411b8840(Struct_1411b70d0* src /* src: GUESS (medium) */, clib::BSScrapArray<void>* dst /* src: GUESS (medium) */) {
    unsigned srcCount = src->unk10;  // src: GUESS (medium)
    if (dst->size >= srcCount) {
        unsigned copyIdx = 0;  // src: GUESS (medium)
        unsigned long long* srcPtr;  // src: GUESS (medium)
        u64 srcEnd;  // src: GUESS (medium)
        if (srcCount) {
            srcPtr = (unsigned long long*)src->unk00;
            srcEnd = (unsigned long long)&((Struct_1411b8840_srcPtr_el*)srcPtr)[srcCount];
        } else {
            srcPtr = 0;
            srcEnd = 0;
        }
        u64 copied = 0;  // src: GUESS (medium)
        u64 copyCount = (srcEnd - (unsigned long long)srcPtr + 7) >> 3;  // src: GUESS (medium)
        if ((unsigned long long)srcPtr > srcEnd)
            copyCount = 0;
        if (copyCount) {
            do {
                ((unsigned long long*)dst->data)[copyIdx++] = *srcPtr++;
                ++copied;
            } while (copied != copyCount);
            srcCount = src->unk10;
        }
        // Trim capacity to the new count unless a grow/shrink call fails.
        if (!srcCount || srcCount == dst->size || srcCount <= dst->capacity ||
            (dst->capacity ? BSScrapArrayAllocator_Reallocate(dst, srcCount, dst->size, 0, 0, 8)
                           : BSScrapArrayAllocator_Allocate(dst, srcCount, 8)))
            dst->size = srcCount;
        return 1;
    }

    unsigned dstCount = dst->capacity;  // src: GUESS (medium)
    if (dstCount < srcCount) {
        SFunc f((void*)dst);  // src: GUESS (medium)
        char grown = BSTArrayBase_SetAllocSize(&dst->size, &f, dstCount, srcCount, 8);  // src: GUESS (medium)
        if (!grown)
            return grown;  // src: GUESS (low)
    }
    unsigned dstCap = dst->size;  // src: GUESS (medium)
    unsigned outIdx = 0;  // src: GUESS (medium)
    unsigned srcCount2 = src->unk10;  // src: GUESS (medium)
    if (srcCount2) {
        unsigned long long* srcIt = (unsigned long long*)src->unk00;  // src: GUESS (medium)
        unsigned long long* srcEnd2 = srcIt + srcCount2;  // src: GUESS (medium)
        if (srcIt != srcEnd2) {
            do {
                if (outIdx >= dstCap) {
                    unsigned slot;  // src: GUESS (medium)
                    {
                        SFunc f((void*)dst);  // src: GUESS (medium)
                        slot = BSTArrayBase_AddUninitialized(&dst->size, &f, dst->capacity, 8);
                    }
                    if (slot != 0xFFFFFFFFu)
                        ((unsigned long long*)dst->data)[slot] = *srcIt;
                } else {
                    ((unsigned long long*)dst->data)[outIdx++] = *srcIt;
                }
                ++srcIt;
            } while (srcIt != srcEnd2);
        }
    }
    return 1;
}
