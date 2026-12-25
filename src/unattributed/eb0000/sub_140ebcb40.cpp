// name: BSTArray::Assign  // src: GUESS (confidence: medium) (copies src elements into dst, grows dst via ReserveSlot/GrowWithGap, returns grow success)
// sub_140ebcb40 -- copy a BSTArray<u64> (data +0, capacity +8, size +0x10) `src` into `dst`. When dst is
// already at least as large, the elements are copied in place and dst's size is set to src's (zero-filling any
// extra via the array's grow helpers when src is larger than the current capacity case needs). Otherwise dst is
// grown (sub_140ce0c10) to src's size and the elements are appended one at a time (growing through the
// allocator functor if the fast path runs out). Returns false only when growing failed.
extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::vftable
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned n, unsigned oldSize, unsigned a, unsigned b, unsigned elem);  // 140ce0d50
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned n, unsigned elem);  // 140ce0cd0
extern "C" bool BSTArrayBase_SetAllocSize(void* sizePtr, void* functor, unsigned cap, unsigned n, unsigned elem);  // 140ce0c10
extern "C" unsigned BSTArrayBase_AddUninitialized(void* sizePtr, void* functor, unsigned capacity, unsigned elemSize);  // 140ce0a20
#include <string.h>
#include "skd_ints.h"

namespace {
// Struct_Arr_data_el_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_el_3 {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
struct Arr {
    unsigned long long* data;
    unsigned cap, pad;
    unsigned size;
};
struct Functor {
    void* vt;
    void* arr;
    __forceinline Functor(void* v, void* a) : vt(v), arr(a) {}
    __forceinline ~Functor() { vt = vtbl_1417e1408; }
};
}

extern "C" bool sub_140ebcb40(Arr* src, Arr* dst) {
    unsigned long long srcCount = src->size;  // src: GUESS (medium) element count of src
    if (dst->size >= (unsigned)srcCount) {
        unsigned dstIdx = 0;  // src: GUESS (medium) write index into dst->data
        unsigned long long* srcCur;  // src: GUESS (medium) read cursor over src elements
        unsigned long long srcEnd;  // src: GUESS (medium) one past last src element (as integer)
        if ((unsigned)srcCount) {
            srcCur = src->data;
            srcEnd = (unsigned long long)&((Struct_Arr_data_el_3*)src->data)[srcCount];
        } else {
            srcCur = nullptr;
            srcEnd = 0;
        }
        u64 copied = 0;  // src: GUESS (low) loop counter
        u64 copyCount = (srcEnd - (unsigned long long)srcCur + 7) >> 3;  // src: GUESS (low) element count
        if ((unsigned long long)srcCur > srcEnd) copyCount = 0;
        if (copyCount) {
            do {
                dst->data[dstIdx++] = *srcCur++;
                ++copied;
            } while (copied != copyCount);
            srcCount = src->size;
        }
        if (!(unsigned)srcCount) goto done;
        {
            unsigned curSize = dst->size;  // src: GUESS (medium) dst size before resize
            if ((unsigned)srcCount == curSize) goto done;
            unsigned dstCap = dst->cap;  // src: GUESS (medium) dst capacity
            unsigned long long at;  // src: GUESS (low) index where zero-fill starts
            u64 cntz;  // src: GUESS (low) number of slots to zero
            bool eq;  // src: GUESS (low) sizes already equal after grow
            if ((unsigned)srcCount <= dstCap) {
                if ((unsigned)srcCount < curSize) goto done;
                eq = (unsigned)srcCount == curSize;
                cntz = (unsigned)srcCount - curSize;
                at = curSize;
            } else {
                bool grown;  // src: GUESS (medium) result of grow helper
                if (dstCap)
                    grown = BSTArrayHeapAllocator_Reallocate(dst, (unsigned)srcCount, curSize, 0, 0, 8);
                else
                    grown = BSTArrayHeapAllocator_Allocate(dst, (unsigned)srcCount, 8);
                if (!grown) return true;
                at = dst->size;
                eq = (unsigned)srcCount == (unsigned)at;
                cntz = (unsigned)srcCount - (unsigned)at;
            }
            if (!eq) memset(dst->data + at, 0, 8 * (unsigned)cntz);
        }
    done:
        dst->size = (unsigned)srcCount;
        return true;
    }
    unsigned dstCap = dst->cap;  // src: GUESS (medium) dst capacity before growing
    bool ok = true;  // src: GUESS (medium) grow succeeded
    if (dstCap < (unsigned)srcCount) {
        Functor f(vtbl_1417e16e8, dst);
        ok = BSTArrayBase_SetAllocSize(&dst->size, &f, dstCap, (unsigned)srcCount, 8);
    }
    if (!ok) return false;
    unsigned dstSize = dst->size;  // src: GUESS (medium) dst size after grow
    unsigned dstIdx = 0;  // src: GUESS (medium) write index into dst->data
    unsigned long long cnt = src->size;  // src: GUESS (medium) element count of src
    if ((unsigned)cnt) {
        unsigned long long* p = src->data;  // src: GUESS (medium) read cursor over src elements
        unsigned long long* end = p + cnt;  // src: GUESS (medium) one past last src element
        if (p != end) {
            do {
                if (dstIdx >= dstSize) {
                    Functor f(vtbl_1417e16e8, dst);
                    unsigned idx = BSTArrayBase_AddUninitialized(&dst->size, &f, dst->cap, 8);  // src: GUESS (low) slot returned by allocator
                    if (idx != 0xFFFFFFFFu) dst->data[idx] = *p;
                } else {
                    dst->data[dstIdx++] = *p;
                }
                ++p;
            } while (p != end);
        }
    }
    return true;
}
