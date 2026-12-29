// name: BSTArray::AssignFrom  // src: GUESS (confidence: medium) (copies 12-byte elements from src to dst, grows via GrowWithGap/alloc, fills defaults {-1,0,0xFFFF}, )
// sub_1404bf410: BSTArray<Elem12> copy/assign helper (default = {-1, 0, 0xFFFF})
#include <stdint.h>
#include "skd_ints.h"

extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

extern "C" unsigned int BSTArray_BSNavmeshEdgeExtraInfo_Add(void* array, void* record);  // 1404c0480
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

namespace {

struct Elem {
    uint32_t a;
    uint32_t b;
    uint16_t c;
    uint16_t pad;
};

struct Arr {
    Elem* data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
};

struct HeapAllocFunctor {
    void* vptr;
    void* arr;
    __forceinline HeapAllocFunctor(void* a) : vptr(vtbl_1417e16e8), arr(a) {}
    __forceinline ~HeapAllocFunctor() {}
};

}  // namespace

extern "C" bool sub_1404bf410(const Arr* src /* src: GUESS (high) */, Arr* dst /* src: GUESS (high) */) {
    uint32_t n = src->size;  // src: GUESS (medium)
    if (dst->size >= n) {
        uint32_t idx = 0;  // src: GUESS (medium)
        if (n) {
            Elem* p = src->data;  // src: GUESS (medium)
            Elem* end = p + n;  // src: GUESS (medium)
            if (p != end) {
                do {
                    Elem* d = &dst->data[idx++];  // src: GUESS (medium)
                    d->a = p->a;
                    d->b = p->b;
                    d->c = p->c;
                    ++p;
                } while (p != end);
                n = src->size;
            }
            if (n) {
                uint32_t cur = dst->size;  // src: GUESS (medium)
                if (n != cur) {
                    uint32_t cap = dst->cap;  // src: GUESS (medium)
                    if (n > cap) {
                        bool ok;  // src: GUESS (medium)
                        if (cap)
                            ok = BSTArrayHeapAllocator_Reallocate(dst, n, cur, 0, 0, 12);
                        else
                            ok = BSTArrayHeapAllocator_Allocate(dst, n, 12);
                        if (!ok)
                            return true;
                        uint32_t cur2 = dst->size;  // src: GUESS (medium)
                        uint32_t diff = n - cur2;  // src: GUESS (medium)
                        Elem* d = dst->data + cur2;  // src: GUESS (medium)
                        if (diff) {
                            size_t cnt = diff;  // src: GUESS (medium)
                            do {
                                d->b = 0;
                                d->c = 0xFFFF;
                                d->a = 0xFFFFFFFF;
                                ++d;
                            } while (--cnt);
                            dst->size = n;
                            return true;
                        }
                    } else if (n >= cur) {
                        uint32_t diff = n - cur;  // src: GUESS (medium)
                        Elem* d = dst->data + cur;  // src: GUESS (medium)
                        if (diff) {
                            u64 cnt = diff;  // src: GUESS (medium)
                            do {
                                d->b = 0;
                                d->c = 0xFFFF;
                                d->a = 0xFFFFFFFF;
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

    uint32_t cap = dst->cap;  // src: GUESS (medium)
    if (cap < n) {
        HeapAllocFunctor func(dst);  // src: GUESS (medium)
        if (!BSTArrayBase_SetAllocSize(&dst->size, &func, cap, n, 12))
            return false;
    }

    uint32_t origSize = dst->size;  // src: GUESS (medium)
    uint32_t idx = 0;  // src: GUESS (medium)
    uint32_t total = src->size;  // src: GUESS (medium)
    if (total) {
        Elem* p = src->data;  // src: GUESS (medium)
        Elem* end = p + total;  // src: GUESS (medium)
        if (p != end) {
            do {
                if (idx < origSize) {
                    Elem* d = &dst->data[idx++];  // src: GUESS (medium)
                    d->a = p->a;
                    d->b = p->b;
                    d->c = p->c;
                } else {
                    BSTArray_BSNavmeshEdgeExtraInfo_Add(dst, p);
                }
                ++p;
            } while (p != end);
        }
    }
    return true;
}
