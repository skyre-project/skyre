// name: BSTArray<NavMeshRecord0x10>::Assign  // src: GUESS (confidence: medium) (copies 16-byte elements over another array, growing or shrinking it; NavMesh::CopyFrom uses it)
// sub_1404bf610: BSTArray<16-byte elems> assign-copy from a1 into a2 (grow via allocator as needed), EH frame.
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/_nested.h"

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

namespace {
struct Functor {
    void** vt;
    void* arr;
};
}

extern "C" char sub_1404bf610(clib::BSTArray<void>* src /* src: GUESS (medium) */, clib::BSTArray<void>* dst /* src: GUESS (medium) */) throw(...) {
    clib::BSTArray<void>* s = src;  // src: GUESS (medium) source array base as bytes
    clib::BSTArray<void>* d = dst;  // src: GUESS (medium) destination array base as bytes
    unsigned srcCount = s->size;  // src: GUESS (medium) element count of source array
    unsigned copied;  // src: GUESS (medium) elements copied so far
    unsigned dstCount;  // src: GUESS (medium) destination count
    unsigned dstCap;  // src: GUESS (medium) destination capacity
    char ok;  // src: GUESS (low) grow succeeded flag
    unsigned cap;  // src: GUESS (medium) capacity before growth
    unsigned dstCount2;  // src: GUESS (medium) destination count reloaded
    unsigned outIdx;  // src: GUESS (medium) next destination index
    unsigned srcCount2;  // src: GUESS (medium) source count reloaded
    char ret;  // src: GUESS (low) return value from grow path
    Functor f;  // src: GUESS (medium) allocator functor passed to the grow helpers
    __m128i* srcCur;  // src: GUESS (medium) current source element
    __m128i* srcEnd;  // src: GUESS (medium) end of source elements
    __m128i* srcIt;  // src: GUESS (medium) source iterator
    unsigned newIdx;  // src: GUESS (medium) index returned by allocator

    if (d->size >= srcCount) {
        copied = 0;
        if (!srcCount)
            goto LABEL_13;
        srcIt = (__m128i*)s->data;
        srcEnd = &((__m128i*)srcIt)[(unsigned long long)srcCount];
        if (srcIt != srcEnd) {
            do {
                _mm_storeu_si128(&((__m128i*)d->data)[(unsigned long long)copied],
                                 _mm_loadu_si128(srcIt));
                copied++;
                srcIt++;
            } while (srcIt != srcEnd);
            srcCount = s->size;
        }
        if (!srcCount || (dstCount = d->size, srcCount == dstCount) || (dstCap = d->capacity, srcCount <= dstCap) || (dstCap ? (ok = BSTArrayHeapAllocator_Reallocate(d, srcCount, dstCount, 0, 0, 0x10)) : (ok = BSTArrayHeapAllocator_Allocate(d, srcCount, 0x10)), ok)) {
        LABEL_13:
            d->size = srcCount;
        }
        return 1;
    }

    cap = d->capacity;
    if (cap >= srcCount || (f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable,
                            f.arr = d,
                            (ret = BSTArrayBase_SetAllocSize(&d->size, &f, cap, srcCount, 0x10)) != 0)) {
        dstCount2 = d->size;
        outIdx = 0;
        srcCount2 = s->size;
        if (srcCount2) {
            srcCur = (__m128i*)s->data;
            srcEnd = &((__m128i*)srcCur)[(unsigned long long)srcCount2];
            if (srcCur != srcEnd) {
                do {
                    if (outIdx >= dstCount2) {
                        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                        f.arr = d;
                        newIdx = BSTArrayBase_AddUninitialized(&d->size, &f,
                                                               d->capacity, 0x10);
                        f.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
                        if (newIdx != 0xFFFFFFFF)
                            _mm_storeu_si128(&((__m128i*)d->data)[(unsigned long long)newIdx],
                                             _mm_loadu_si128(srcCur));
                    } else {
                        _mm_storeu_si128(&((__m128i*)d->data)[(unsigned long long)outIdx],
                                         _mm_loadu_si128(srcCur));
                        outIdx++;
                    }
                    srcCur++;
                } while (srcCur != srcEnd);
            }
        }
        return 1;
    }
    return ret;  // src: GUESS (low)
}
