// name: BSTArray<FACTION_RANK,BSTArrayHeapAllocator>::CopyTo<FACTION_RANK,BSTArrayHeapAllocator>  // src: FO4_PDB (BSTArray<FACTION_RANK,BSTArrayHeapAllocator>::CopyTo<FACTION_RANK,BSTArrayHeapAllocator>, confidence: medium; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 1.27; callees same 2, other 2)
// sub_1401de0b0 -- BSTArray<16-byte element> copy-assign: a2 = a1 (BSTArray layout {data, cap @+8, size @+0x10}),
// growing a2 through the BSTArray helpers (sub_140ce0cd0 / sub_140ce0d50 / sub_140ce0c10 / sub_140ce0a20).
// The allocator functor temp {vtbl_1417e16e8, array} is re-pointed to the base vtbl_1417e1408 when destroyed.
#include "types/_nested.h"
#include <emmintrin.h>
#include <stdint.h>

namespace {
// Struct_1401de0b0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401de0b0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1401de0b0_unk00_el) == 0x10, "Struct_1401de0b0_unk00_el layout");
}

namespace {
// Struct_1401de0b0_zeroPtr: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1401de0b0_zeroPtr {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1401de0b0_zeroPtr) == 0x10, "Struct_1401de0b0_zeroPtr layout");
}

namespace {
// Struct_1401de0b0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401de0b0_src {
    Struct_1401de0b0_unk00_el* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401de0b0_src) == 0x18, "Struct_1401de0b0_src layout");
}

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void* alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

namespace {
struct HeapFunctor {
    void* vt;
    void* arr;
    HeapFunctor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    ~HeapFunctor() { vt = vtbl_1417e1408; }
};
}

extern "C" char sub_1401de0b0(Struct_1401de0b0_src* src /* src: GUESS (medium) */, clib::BSTArray<void>* dst /* src: GUESS (medium) */) {
    unsigned srcCount = src->count;  // src: GUESS (high) (size field at +0x10)
    if (dst->size >= srcCount) {
        unsigned i = 0;  // src: GUESS (medium) (loop index for copy)
        if (srcCount) {
            char* srcPtr = (char*)src->entries;  // src: GUESS (medium) (source element cursor)
            char* srcEnd = (char*)(src->entries)[(size_t)srcCount].unk00;  // src: GUESS (medium) (source end)
            if ((char*)src->entries != srcEnd) {
                do {
                    *(__m128i*)((Struct_1401de0b0_unk00_el*)dst->data)[(size_t)i].unk00 = *(__m128i*)srcPtr;
                    i++;
                    srcPtr += 0x10;
                } while (srcPtr != srcEnd);
                srcCount = src->count;
            }
            if (srcCount) {
                unsigned dstSize = dst->size;  // src: GUESS (medium) (current dst size)
                if (srcCount != dstSize) {
                    unsigned dstCap = dst->capacity;  // src: GUESS (medium) (current dst capacity)
                    if (srcCount <= dstCap) {
                        if (srcCount >= dstSize) {
                            unsigned zeroCount = srcCount - dstSize;  // src: GUESS (medium) (elements to zero-fill)
                            Struct_1401de0b0_zeroPtr* zeroPtr = (Struct_1401de0b0_zeroPtr*)((Struct_1401de0b0_unk00_el*)dst->data)[(size_t)dstSize].unk00;  // src: GUESS (medium) (fill cursor)
                            if (zeroCount) {
                                do {
                                    *(uint64_t*)zeroPtr = 0;
                                    zeroPtr->unk08 = 0;
                                    ++zeroPtr;
                                    --zeroCount;
                                } while (zeroCount);
                            }
                        }
                    } else {
                        bool grown;  // src: GUESS (medium) (grow helper result)
                        if (dstCap)
                            grown = BSTArrayHeapAllocator_Reallocate((void**)dst, srcCount, dstSize, 0, 0, 0x10);
                        else
                            grown = BSTArrayHeapAllocator_Allocate((void**)dst, srcCount, 0x10);
                        if (!grown)
                            return 1;
                        unsigned newSize = dst->size;  // src: GUESS (medium) (size after grow)
                        unsigned remain = srcCount - newSize;  // src: GUESS (medium) (elements left to zero-fill)
                        Struct_1401de0b0_zeroPtr* fillPtr = (Struct_1401de0b0_zeroPtr*)((Struct_1401de0b0_unk00_el*)dst->data)[(size_t)newSize].unk00;  // src: GUESS (medium) (fill cursor)
                        if (remain) {
                            do {
                                *(uint64_t*)fillPtr = 0;
                                fillPtr->unk08 = 0;
                                ++fillPtr;
                                --remain;
                            } while (remain);
                            dst->size = srcCount;
                            return 1;
                        }
                    }
                }
            }
        }
        dst->size = srcCount;
        return 1;
    }

    unsigned cap = dst->capacity;  // src: GUESS (medium) (current capacity before reserve)
    if (cap < srcCount) {
        HeapFunctor allocFunctor((char*)dst);  // src: GUESS (medium) (allocator functor temp)
        char allocOk = BSTArrayBase_SetAllocSize(&dst->size, &allocFunctor, cap, srcCount, 0x10);  // src: GUESS (medium) (reserve result)
        if (allocOk == 0)
            return allocOk;  // src: GUESS (low)
    }
    {
        unsigned dstCount = dst->size;  // src: GUESS (medium) (dst size for append loop)
        unsigned j = 0;  // src: GUESS (medium) (loop index for copy)
        unsigned srcCount2 = src->count;  // src: GUESS (medium) (source count)
        if (srcCount2) {
            char* srcPtr2 = (char*)src->entries;  // src: GUESS (medium) (source element cursor)
            char* srcEnd2 = (char*)(src->entries)[(size_t)srcCount2].unk00;  // src: GUESS (medium) (source end)
            if ((char*)src->entries != srcEnd2) {
                do {
                    if (j >= dstCount) {
                        HeapFunctor allocFunctor2((char*)dst);  // src: GUESS (medium) (allocator functor temp)
                        unsigned slot = BSTArrayBase_AddUninitialized(&dst->size, &allocFunctor2, dst->capacity, 0x10);  // src: GUESS (medium) (new slot index)
                        if (slot != 0xFFFFFFFFu)
                            *(__m128i*)((Struct_1401de0b0_unk00_el*)dst->data)[(size_t)slot].unk00 = *(__m128i*)srcPtr2;
                    } else {
                        *(__m128i*)((Struct_1401de0b0_unk00_el*)dst->data)[(size_t)j].unk00 = *(__m128i*)srcPtr2;
                        j++;
                    }
                    srcPtr2 += 0x10;
                } while (srcPtr2 != srcEnd2);
            }
        }
    }
    return 1;
}
