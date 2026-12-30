// name: BSTSmallArray_NiPointer8_Assign  // src: GUESS (confidence: medium) (copies src elements with NiPointer refcount inc/dec, grows via ReserveSlot-style allocator, returns )
// sub_140bc1fe0 -- BSTSmallArray<NiPointer<T>,8> assign from a plain pointer array
#include <intrin.h>
#include "ref_release.h"

namespace {
// Struct_140bc1fe0_slot_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bc1fe0_slot_arr {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140bc1fe0_slot_arr) == 0x10, "Struct_140bc1fe0_slot_arr layout");
}

namespace {
// Struct_140bc1fe0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc1fe0_dst {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc1fe0_dst) == 0x10, "Struct_140bc1fe0_dst layout");
}

namespace {
// Struct_140bc1fe0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc1fe0_src {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bc1fe0_src) == 0x20, "Struct_140bc1fe0_src layout");
}

extern "C" {
bool BSTArrayBase_SetAllocSize(void* arr, void* fn, unsigned a, unsigned b, int c);
int BSTArrayBase_AddUninitialized(void* arr, void* fn, unsigned a, unsigned b);
void BSTSmallSharedArray_SetSize(void* arr, unsigned n);
extern char vtbl_141835d38[];
}

namespace {
struct Ref {
    void** vt;
    volatile long rc;
};
// the allocator functor sub_140ce0c10 / sub_140ce0a20 call back into: retail passes the real
// BSTArrayAllocatorFunctor vtable (0x141835d38). A compiler-made vtable for a dummy class here made the grow call
// return whatever was in al -- intermittently "failed", leaving a new BSAnimationGraphManager without its graphs, so
// they were never activated and ~BShkbAnimationGraph -> hkbBehaviorGraph::Deactivate read a null active-node set.
struct Fn {
    void* vt;
    void* arr;
    __forceinline Fn(void* a /* src: GUESS (medium) */) : vt(vtbl_141835d38), arr(a) {}
};

__forceinline Ref** slot(unsigned* arr /* src: GUESS (medium) */, unsigned i /* src: GUESS (medium) */) {
    Ref** base = ((int)*arr < 0) ? (Ref**)&((Struct_140bc1fe0_slot_arr*)arr)->unk08 : (Ref**)((Struct_140bc1fe0_slot_arr*)arr)->unk08;  // src: GUESS (medium)
    return base + i;
}
__forceinline void assign(Ref** p /* src: GUESS (medium) */, Ref* n /* src: GUESS (medium) */) {
    Ref* old = *p;  // src: GUESS (medium)
    if (n != old) {
        if (n) _InterlockedIncrement(&n->rc);
        *p = n;
        if (old) refs::Release((refs::CountedObject*)old);
    }
}
}

extern "C" bool sub_140bc1fe0(Struct_140bc1fe0_src* src /* src: GUESS (medium) */, unsigned* dst /* src: GUESS (medium) */) {
    unsigned srcCount = src->count;  // src: GUESS (medium)
    if (dst[4] >= srcCount) {
        unsigned idx = 0;  // src: GUESS (medium)
        if (srcCount) {
            Ref** srcIt = (Ref**)src->entries;  // src: GUESS (medium)
            Ref** srcEnd = srcIt + srcCount;  // src: GUESS (medium)
            if (srcIt != srcEnd) {
                do {
                    Ref** slotPtr = slot(dst, idx);  // src: GUESS (medium)
                    idx++;
                    assign(slotPtr, *srcIt);
                    ++srcIt;
                } while (srcIt != srcEnd);
                srcCount = src->count;
            }
        }
        BSTSmallSharedArray_SetSize(dst, srcCount);
        return true;
    }
    unsigned cap = *dst & 0x7FFFFFFF;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    if (cap >= srcCount || (ok = ([&] { Fn f(dst); /* src: GUESS (low) */ return BSTArrayBase_SetAllocSize(dst + 4, &f, cap, srcCount, 8); })())) {
        unsigned dstCount = dst[4];  // src: GUESS (medium)
        unsigned idx = 0;  // src: GUESS (medium)
        unsigned copyCount = src->count;  // src: GUESS (medium)
        if (copyCount) {
            Ref** srcIt = (Ref**)src->entries;  // src: GUESS (medium)
            for (Ref** srcEnd = srcIt + copyCount; srcIt != srcEnd; ++srcIt) {  // src: GUESS (medium)
                if (idx < dstCount) {
                    Ref** slotPtr = slot(dst, idx);  // src: GUESS (medium)
                    idx++;
                    assign(slotPtr, *srcIt);
                } else {
                    Fn f(dst);  // src: GUESS (low)
                    int r = BSTArrayBase_AddUninitialized(dst + 4, &f, *dst & 0x7FFFFFFF, 8);  // src: GUESS (medium)
                    if (r != -1) {
                        Ref** slotPtr = (((int)*dst < 0) ? (Ref**)&((Struct_140bc1fe0_dst*)dst)->entries : (Ref**)((Struct_140bc1fe0_dst*)dst)->entries) + (unsigned)r;  // src: GUESS (medium)
                        *slotPtr = *srcIt;
                        if (*srcIt) _InterlockedIncrement(&(*srcIt)->rc);
                    }
                }
            }
        }
        return true;
    }
    return ok;
}
