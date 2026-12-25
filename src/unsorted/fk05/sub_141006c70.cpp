// name: BSTArray::Assign  // src: GUESS (confidence: medium) (copies 12-byte elements from src to dst, grows via GrowWithGap/ReserveSlot, fills new slots with 0xF)
// sub_141006c70: copies a 12-byte-element BSTArray into another, resizing/growing as needed
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

namespace {

#pragma pack(push, 4)
struct Elem12 {
    uint32_t a;
    uint32_t b;
    uint32_t c;
};
#pragma pack(pop)

struct Array12 {
    Elem12* data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
};

struct FunctorNoReset {
    void* vtbl;
    void* alloc;
    __forceinline explicit FunctorNoReset(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~FunctorNoReset() {}
};

struct FunctorWithReset {
    void* vtbl;
    void* alloc;
    __forceinline explicit FunctorWithReset(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~FunctorWithReset() { vtbl = vtbl_1417e1408; }
};

}  // namespace

extern "C" bool sub_141006c70(const Array12* src, Array12* dst) {
    uint32_t req = src->size;
    if (dst->size >= req) {
        uint32_t idx = 0;
        if (req != 0) {
            const Elem12* cur = src->data;
            const Elem12* end = cur + req;
            if (cur != end) {
                do {
                    Elem12* d = &dst->data[idx];
                    *(uint64_t*)&d->a = *(const uint64_t*)&cur->a;
                    d->c = cur->c;
                    ++idx;
                    ++cur;
                } while (cur != end);
                req = src->size;
            }
            if (req != 0) {
                uint32_t curSize = dst->size;
                if (req != curSize) {
                    uint32_t cap = dst->cap;
                    if (req <= cap) {
                        if (req >= curSize) {
                            uint32_t diff = req - curSize;
                            Elem12* p = dst->data + curSize;
                            if (diff != 0) {
                                size_t cnt = diff;
                                do {
                                    p->a = 0xFFFFFFFFu;
                                    *(uint64_t*)&p->b = 0;
                                    ++p;
                                } while (--cnt);
                            }
                            dst->size = req;
                            return true;
                        }
                    } else {
                        bool ok;
                        if (cap != 0) {
                            ok = BSTArrayHeapAllocator_Reallocate(dst, req, curSize, 0, 0, 0xC);
                        } else {
                            ok = BSTArrayHeapAllocator_Allocate(dst, req, 0xC);
                        }
                        if (!ok) {
                            return true;
                        }
                        uint32_t newSize = dst->size;
                        uint32_t diff = req - newSize;
                        Elem12* p = dst->data + newSize;
                        if (diff != 0) {
                            u64 cnt = diff;
                            do {
                                p->a = 0xFFFFFFFFu;
                                *(uint64_t*)&p->b = 0;
                                ++p;
                            } while (--cnt);
                            dst->size = req;
                            return true;
                        }
                    }
                }
            }
        }
        dst->size = req;
        return true;
    }

    uint32_t cap = dst->cap;
    if (cap < req) {
        FunctorNoReset fn(dst);
        if (!BSTArrayBase_SetAllocSize(&dst->size, &fn, cap, req, 0xC)) {
            return false;
        }
    }

    uint32_t curSize = dst->size;
    uint32_t i = 0;
    uint32_t srcCount = src->size;
    if (srcCount != 0) {
        const Elem12* cur = src->data;
        const Elem12* end = cur + srcCount;
        if (cur != end) {
            do {
                Elem12* d;
                if (i < curSize) {
                    d = &dst->data[i];
                    ++i;
                } else {
                    unsigned idx;
                    {
                        FunctorWithReset fn(dst);
                        idx = BSTArrayBase_AddUninitialized(&dst->size, &fn, dst->cap, 0xC);
                    }
                    if (idx == 0xFFFFFFFFu) {
                        ++cur;
                        continue;
                    }
                    d = &dst->data[idx];
                }
                *(uint64_t*)&d->a = *(const uint64_t*)&cur->a;
                d->c = cur->c;
                ++cur;
            } while (cur != end);
        }
    }
    return true;
}
