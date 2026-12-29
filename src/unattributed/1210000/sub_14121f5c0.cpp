// name: BSTArray<AvoidActorInfo,BSTArrayHeapAllocator>::CopyTo<AvoidActorInfo,BSScrapArrayAllocator>  // src: FO4_PDB (order: between 14121f030 and 14121f940; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 611, here 662)
// sub_14121f5c0 -- copy a BSTArray of 0x40-byte elements (srcArr: data +0, size +0x10) into the scrap array dstArr
// (data +8, capacity +0x10, size +0x18); element copy = 15 dwords + the byte at +0x3c.
// Case dst.size >= src.size: copy over the leading slots, then shrink the size (grow branch kept as retail).
// Case dst.size < src.size: grow capacity, copy into existing slots, append the rest through the scrap
// allocator functor (ce0a20 + sub_14121f040). Returns 1, or ce0c10's result when the grow fails.
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_14121f5c0_src_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14121f5c0_src_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_14121f5c0_copyElem_d: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14121f5c0_copyElem_d {
    unsigned char _pad_0[0x3C];
    signed char unk3C;  // 3C
};
static_assert(sizeof(Struct_14121f5c0_copyElem_d) == 0x3D, "Struct_14121f5c0_copyElem_d layout");
}

extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" void BSTArray_ConstructItems_1f040(void* scrapArray, unsigned idx, unsigned count, const void* elem);  // 14121f040
extern "C" void ScrapArray_DefaultConstructRange(void* a, unsigned int oldSize, unsigned int delta);  // 14121fb70
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

namespace {
struct Fn {
    void* vt;  // src: GUESS (medium)
    void* arr;  // src: GUESS (medium)
    ~Fn() {}
};
inline void copyElem(Struct_14121f5c0_copyElem_d* d /* src: GUESS (high) */, Struct_14121f5c0_copyElem_d* s /* src: GUESS (high) */) {
    for (int i = 0; i < 15; ++i) ((unsigned*)d)[i] = ((const unsigned*)s)[i];  // src: GUESS (high)
    d->unk3C = s->unk3C;
}
}

extern "C" unsigned char sub_14121f5c0(clib::BSTArray<void>* srcArr /* src: GUESS (medium) */, clib::BSScrapArray<void>* dstArr /* src: GUESS (medium) */) {
    unsigned srcCount = srcArr->size;  // src: GUESS (high)
    if (dstArr->size >= srcCount) {
        unsigned copied = 0;  // src: GUESS (high)
        if (srcCount) {
            char* src = (char*)srcArr->data;  // src: GUESS (medium)
            char* end = (char*)&((Struct_14121f5c0_src_el*)src)[(unsigned long long)srcCount];  // src: GUESS (medium)
            if (src != end) {
                for (; src != end; src += 0x40) {
                    char* d = (char*)(((unsigned long long)copied++ << 6) + (unsigned long long)dstArr->data);  // src: GUESS (medium)
                    copyElem((Struct_14121f5c0_copyElem_d*)d, (Struct_14121f5c0_copyElem_d*)src);
                }
                srcCount = srcArr->size;
            }
            if (srcCount) {
                unsigned dstCount = dstArr->size;  // src: GUESS (high)
                if (srcCount != dstCount) {
                    unsigned cap = dstArr->capacity;  // src: GUESS (high)
                    if (srcCount <= cap) {
                        if (srcCount >= dstCount) ScrapArray_DefaultConstructRange(dstArr, dstCount, srcCount - dstCount);
                    } else {
                        bool ok = cap ? BSScrapArrayAllocator_Reallocate(dstArr, srcCount, dstCount, 0, 0, 0x40) : BSScrapArrayAllocator_Allocate(dstArr, srcCount, 0x40);  // src: GUESS (medium)
                        if (!ok) return 1;
                        dstCount = dstArr->size;
                        ScrapArray_DefaultConstructRange(dstArr, dstCount, srcCount - dstCount);
                    }
                }
            }
        }
        dstArr->size = srcCount;
        return 1;
    }
    unsigned cap = dstArr->capacity;  // src: GUESS (high)
    unsigned char result = 1;  // src: GUESS (medium)
    if (cap < srcCount) {
        Fn scrapFn;  // src: GUESS (medium)
        scrapFn.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        scrapFn.arr = dstArr;
        result = BSTArrayBase_SetAllocSize(&dstArr->size, &scrapFn, cap, srcCount, 0x40);
        if (!result) return result;
    }
    unsigned dstSize = dstArr->size;  // src: GUESS (high)
    unsigned written = 0;  // src: GUESS (high)
    unsigned n = srcArr->size;  // src: GUESS (high)
    if (n) {
        char* src = (char*)srcArr->data;  // src: GUESS (medium)
        char* end = (char*)&((Struct_14121f5c0_src_el*)src)[(unsigned long long)n];  // src: GUESS (medium)
        for (; src != end; src += 0x40) {
            if (written >= dstSize) {
                Fn scrapFn;  // src: GUESS (medium)
                scrapFn.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                scrapFn.arr = dstArr;
                unsigned idx = BSTArrayBase_AddUninitialized(&dstArr->size, &scrapFn, dstArr->capacity, 0x40);  // src: GUESS (medium)
                scrapFn.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                if (idx != 0xFFFFFFFFu) BSTArray_ConstructItems_1f040(dstArr, idx, 1, src);
            } else {
                char* d = (char*)(((unsigned long long)written++ << 6) + (unsigned long long)dstArr->data);  // src: GUESS (medium)
                copyElem((Struct_14121f5c0_copyElem_d*)d, (Struct_14121f5c0_copyElem_d*)src);
            }
        }
    }
    return 1;
}
