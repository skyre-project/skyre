// name: BSScrapArray<BSTSmartPointer>::Assign  // src: GUESS (confidence: medium) (copies counted pointers over a scrap array, growing or shrinking it)
// Copies smart-pointer elements from a source array into a BSScrapArray.
#include "polymorphic_object.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>

namespace {
struct ScrapArr;
}

extern "C" char vtbl_1417efb40[];
extern "C" void BSScrapArray_Push_9a890(void* arr, void* item);  // 14079a890
extern "C" void ReleaseRefcountedEntryRange_9abe0(void* self, unsigned int start, unsigned int n);  // 14079abe0
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0

namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct SrcArr {
    RefObj** data;
    uint64_t pad08;
    unsigned int size;
};

struct ScrapArr {
    void* allocator;
    RefObj** data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
};

struct ScrapAllocFunctor {
    void* vtbl;
    ScrapArr* arr;
    __forceinline ScrapAllocFunctor(ScrapArr* a) : vtbl(vtbl_1417efb40), arr(a) {}
    __forceinline ~ScrapAllocFunctor() {}
};

__forceinline void AssignRef(RefObj** dst, RefObj* src) {
    RefObj* old = *dst;
    if (src != old) {
        if (src)
            _InterlockedIncrement(&src->refCount);
        *dst = src;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
            ((PolymorphicObject*)old)->DeletingDtor(1);
    }
}
}  // namespace

extern "C" bool sub_140799510(SrcArr* src /* src: GUESS (high) */, ScrapArr* dst /* src: GUESS (high) */) {
    unsigned int* dstSize = &dst->size;  // src: GUESS (high)
    unsigned int newSize = src->size;
    if (*dstSize >= newSize) {
        unsigned int idx = 0;  // src: GUESS (medium)
        if (newSize) {
            RefObj** cur = src->data;  // src: GUESS (medium)
            RefObj** end = cur + newSize;  // src: GUESS (medium)
            if (cur != end) {
                do {
                    RefObj** slot = &dst->data[idx++];  // src: GUESS (medium)
                    AssignRef(slot, *cur);
                    ++cur;
                } while (cur != end);
                newSize = src->size;
            }
            if (newSize) {
                unsigned int curSize = *dstSize;  // src: GUESS (medium)
                if (newSize != curSize) {
                    unsigned int cap = dst->cap;
                    unsigned int zeroCount;  // src: GUESS (medium)
                    unsigned int oldSize;  // src: GUESS (medium)
                    if (newSize <= cap) {
                        if (newSize < curSize) {
                            ReleaseRefcountedEntryRange_9abe0(dst, newSize, curSize - newSize);
                            *dstSize = newSize;
                            return true;
                        }
                        zeroCount = newSize - curSize;
                        oldSize = curSize;
                    } else {
                        bool ok;  // src: GUESS (medium)
                        if (cap)
                            ok = BSScrapArrayAllocator_Reallocate(dst, newSize, curSize, 0, 0, 8);
                        else
                            ok = BSScrapArrayAllocator_Allocate(dst, newSize, 8);
                        if (!ok)
                            return true;
                        oldSize = *dstSize;
                        zeroCount = newSize - oldSize;
                    }
                    if (zeroCount)
                        memset(&dst->data[oldSize], 0, (size_t)zeroCount * 8);
                }
                *dstSize = newSize;
                return true;
            }
        }
        RefObj** data = dst->data;
        if (data && *dstSize) {
            size_t count = *dstSize;  // src: GUESS (medium)
            do {
                RefObj* obj = *data;  // src: GUESS (medium)
                if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
                ++data;
                --count;
            } while (count);
        }
        *dstSize = newSize;
        return true;
    }

    unsigned int cap = dst->cap;
    if (cap < newSize) {
        ScrapAllocFunctor func(dst);  // src: GUESS (medium)
        if (!BSTArrayBase_SetAllocSize(dstSize, &func, cap, newSize, 8))
            return false;
    }

    unsigned int oldSize = *dstSize;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    unsigned int total = src->size;  // src: GUESS (medium)
    if (total) {
        RefObj** cur = src->data;  // src: GUESS (medium)
        RefObj** end = cur + total;  // src: GUESS (medium)
        if (cur != end) {
            do {
                if (idx < oldSize) {
                    RefObj** slot = &dst->data[idx++];  // src: GUESS (medium)
                    AssignRef(slot, *cur);
                } else {
                    BSScrapArray_Push_9a890(dst, cur);
                }
                ++cur;
            } while (cur != end);
        }
    }
    return true;
}
