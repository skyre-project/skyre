// name: BSTArray<NavMeshVertex>::Assign  // src: GUESS (confidence: medium) (copies 12-byte elements (three numbers) over another array; NavMesh::CopyFrom uses it)
// sub_1404bf7c0: BSTArray<Elem12> copy/assign helper (default = {0, 0, 0})
#include <stdint.h>
#include "skd_ints.h"

extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

struct Arr;
extern "C" unsigned BSTArray_PushBack12(Arr* array, unsigned* record);  // 1404c0500
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

struct Elem {
    uint32_t a;
    uint32_t b;
    uint32_t c;
};

struct Arr {
    Elem* data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
};

namespace {

struct HeapAllocFunctor {
    void* vptr;
    void* arr;
    __forceinline HeapAllocFunctor(void* a) : vptr(vtbl_1417e16e8), arr(a) {}
    __forceinline ~HeapAllocFunctor() {}
};

}  // namespace

extern "C" bool sub_1404bf7c0(const Arr* src /* src: GUESS (high) */, Arr* dst /* src: GUESS (high) */) {
    uint32_t n = src->size;  // src: GUESS (medium) source element count
    if (dst->size >= n) {
        uint32_t idx = 0;  // src: GUESS (medium) running dest index
        if (n) {
            Elem* p = src->data;  // src: GUESS (medium) source cursor
            Elem* end = p + n;  // src: GUESS (medium) one past last source element
            if (p != end) {
                do {
                    Elem* d = &dst->data[idx++];  // src: GUESS (medium) dest element
                    d->a = p->a;
                    d->b = p->b;
                    d->c = p->c;
                    ++p;
                } while (p != end);
                n = src->size;
            }
            if (n) {
                uint32_t cur = dst->size;  // src: GUESS (medium) current dest count
                if (n != cur) {
                    uint32_t cap = dst->cap;  // src: GUESS (medium) current capacity
                    if (n > cap) {
                        bool ok;  // src: GUESS (medium) grow result
                        if (cap)
                            ok = BSTArrayHeapAllocator_Reallocate(dst, n, cur, 0, 0, 12);
                        else
                            ok = BSTArrayHeapAllocator_Allocate(dst, n, 12);
                        if (!ok)
                            return true;
                        uint32_t cur2 = dst->size;  // src: GUESS (medium) count after grow
                        uint32_t diff = n - cur2;  // src: GUESS (medium) number of new slots
                        Elem* d = dst->data + cur2;  // src: GUESS (medium) first new slot
                        if (diff) {
                            size_t cnt = diff;  // src: GUESS (medium) zero-fill counter
                            do {
                                *(uint64_t*)&d->a = 0;
                                d->c = 0;
                                ++d;
                            } while (--cnt);
                            dst->size = n;
                            return true;
                        }
                    } else if (n >= cur) {
                        uint32_t diff = n - cur;  // src: GUESS (medium) number of new slots
                        Elem* d = dst->data + cur;  // src: GUESS (medium) first new slot
                        if (diff) {
                            u64 cnt = diff;  // src: GUESS (medium) zero-fill counter
                            do {
                                *(uint64_t*)&d->a = 0;
                                d->c = 0;
                                ++d;
                            } while (--cnt);
                            dst->size = n;
                            return true;
                        }
                    }
                }
            }
        }
        dst->size = n;
        return true;
    }

    uint32_t cap = dst->cap;  // src: GUESS (medium) current capacity
    if (cap < n) {
        HeapAllocFunctor func(dst);  // src: GUESS (medium) allocator functor
        if (!BSTArrayBase_SetAllocSize(&dst->size, &func, cap, n, 12))
            return false;
    }

    uint32_t origSize = dst->size;  // src: GUESS (medium) size before copy
    uint32_t idx = 0;  // src: GUESS (medium) running dest index
    uint32_t total = src->size;  // src: GUESS (medium) source element count
    if (total) {
        Elem* p = src->data;  // src: GUESS (medium) source cursor
        Elem* end = p + total;  // src: GUESS (medium) one past last source element
        if (p != end) {
            do {
                if (idx < origSize) {
                    Elem* d = &dst->data[idx++];  // src: GUESS (medium) dest element
                    d->a = p->a;
                    d->b = p->b;
                    d->c = p->c;
                } else {
                    BSTArray_PushBack12(dst, &p->a);
                }
                ++p;
            } while (p != end);
        }
    }
    return true;
}
