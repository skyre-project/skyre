// name: BSTArray::Assign  // src: GUESS (confidence: medium) (copies all source elements into dst, grows via GrowWithGap/ReserveSlot, truncates when shrinking, li)
// sub_140794390: copies 0x2C-byte elements from source container into a BSTArray
#include <stdint.h>

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void sub_1407941b0(void* arr, unsigned int idx, unsigned int count, const void* val);
extern "C" void BSTArray_Record0x2C_ConstructElements(void* arr, unsigned int idx, unsigned int count);  // 140794bf0

namespace {

struct Elem2C {
    uint32_t d[11];
};

struct SrcContainer {
    void* pad0;
    Elem2C* data;
    void* pad10;
    uint32_t count;
};

struct DstArray {
    Elem2C* data;
    uint32_t cap;
    uint32_t padC;
    uint32_t size;
};

struct FunctorReserve {
    void** vptr;
    void* a;
    __forceinline FunctorReserve(void* p) : vptr(vtbl_1417e16e8), a(p) {}
    __forceinline ~FunctorReserve() {}
};

struct FunctorPush {
    void** vptr;
    void* a;
    __forceinline FunctorPush(void* p) : vptr(vtbl_1417e16e8), a(p) {}
    __forceinline ~FunctorPush() { vptr = vtbl_1417e1408; }
};

}  // namespace

extern "C" char sub_140794390(SrcContainer* src /* src: GUESS (medium) */, DstArray* dst /* src: GUESS (medium) */) {
    uint32_t req = src->count;  // src: GUESS (medium) (requested element count)
    if (dst->size >= req) {
        uint32_t idx = 0;  // src: GUESS (high) (write index)
        if (req != 0) {
            Elem2C* it = src->data;  // src: GUESS (high) (source cursor)
            Elem2C* end = it + req;  // src: GUESS (high) (source end)
            for (; it != end; ++it) {
                dst->data[idx++] = *it;
            }
            req = src->count;
            if (req != 0) {
                uint32_t curSize = dst->size;  // src: GUESS (medium) (current element count)
                if (req != curSize) {
                    uint32_t cap = dst->cap;  // src: GUESS (medium) (current capacity)
                    if (req > cap) {
                        bool ok;
                        if (cap != 0) {
                            ok = BSTArrayHeapAllocator_Reallocate(dst, req, curSize, 0, 0, 0x2C);
                        } else {
                            ok = BSTArrayHeapAllocator_Allocate(dst, req, 0x2C);
                        }
                        if (!ok) {
                            return 1;
                        }
                        curSize = dst->size;
                    } else if (req < curSize) {
                        dst->size = req;
                        return 1;
                    }
                    BSTArray_Record0x2C_ConstructElements(dst, curSize, req - curSize);
                }
            }
        }
        dst->size = req;
        return 1;
    }

    uint32_t cap = dst->cap;  // src: GUESS (medium) (current capacity)
    if (cap < req) {
        FunctorReserve fn(dst);
        unsigned char res = BSTArrayBase_SetAllocSize(&dst->size, &fn.vptr, cap, req, 0x2C);
        if (!res) {
            return res;
        }
    }

    uint32_t origSize = dst->size;  // src: GUESS (medium) (size before copy)
    uint32_t idx = 0;  // src: GUESS (high) (write index)
    uint32_t total = src->count;  // src: GUESS (medium) (source element count)
    if (total != 0) {
        Elem2C* it = src->data;  // src: GUESS (high) (source cursor)
        Elem2C* end = it + total;  // src: GUESS (high) (source end)
        for (; it != end; ++it) {
            if (idx < origSize) {
                dst->data[idx++] = *it;
            } else {
                unsigned newIdx;  // src: GUESS (medium) (slot index from allocator)
                {
                    FunctorPush fn(dst);
                    newIdx = BSTArrayBase_AddUninitialized(&dst->size, &fn, dst->cap, 0x2C);
                }
                if (newIdx != 0xFFFFFFFFu) {
                    sub_1407941b0(dst, newIdx, 1u, it);
                }
            }
        }
    }
    return 1;
}
