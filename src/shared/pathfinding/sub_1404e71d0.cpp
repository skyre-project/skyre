// name: BSTArray<PathQueryNode>::Assign  // src: GUESS (confidence: medium) (copies 24-byte elements over another array, growing or shrinking it; PathQuery uses it)
// sub_1404e71d0: copies a BSTArray of 24-byte elements from src (rcx) to dst (rdx)
#include <stdint.h>

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

struct IAllocatorFunctor {
    void* vftable;
    __forceinline ~IAllocatorFunctor() {
        vftable = vtbl_1417e1408;
    }
};

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

namespace {

struct structElem {
    uint64_t f0;
    uint32_t f8;
    uint32_t fC;
    uint32_t f10;
    uint32_t pad14;
};

struct Array {
    structElem* data;
    uint32_t cap;
    uint32_t padC;
    uint32_t size;
    uint32_t pad14;
};

struct HeapAllocatorFunctor : IAllocatorFunctor {
    void* allocator;
    __forceinline HeapAllocatorFunctor(void* a) {
        vftable = vtbl_1417e16e8;
        allocator = a;
    }
    __forceinline ~HeapAllocatorFunctor() {}
};

struct ReserveFunctor {
    void* vftable;
    void* allocator;
    __forceinline ReserveFunctor(void* a) : vftable(vtbl_1417e16e8), allocator(a) {}
    __forceinline ~ReserveFunctor() {}
};

}  // namespace

extern "C" bool sub_1404e71d0(const Array* src /* src: GUESS (high) */, Array* dst /* src: GUESS (high) */) {
    uint32_t count = src->size;
    if (dst->size >= count) {
        uint32_t idx = 0;
        if (count != 0) {
            const structElem* cur = src->data;
            const structElem* end = cur + count;
            if (cur != end) {
                do {
                    structElem* dstElem = &dst->data[idx++];  // src: GUESS (low)
                    dstElem->f0 = cur->f0;
                    dstElem->f8 = cur->f8;
                    dstElem->fC = cur->fC;
                    dstElem->f10 = cur->f10;
                    ++cur;
                } while (cur != end);
                count = src->size;
            }
            if (count != 0) {
                uint32_t oldSize = dst->size;
                if (count != oldSize) {
                    uint32_t cap = dst->cap;
                    if (count > cap) {
                        bool ok;
                        if (cap != 0) {
                            ok = BSTArrayHeapAllocator_Reallocate(dst, count, oldSize, 0, 0, 0x18);
                        } else {
                            ok = BSTArrayHeapAllocator_Allocate(dst, count, 0x18);
                        }
                        if (!ok) {
                            return true;
                        }
                        uint32_t curSize = dst->size;
                        uint32_t diff = count - curSize;
                        structElem* base = dst->data;  // src: GUESS (medium)
                        if (diff != 0) {
                            uint8_t* fillPtr = (uint8_t*)(base + curSize) + 0x10;  // src: GUESS (low)
                            for (uint64_t i = diff; i != 0; --i) {
                                *(uint64_t*)(fillPtr - 8) = 0;
                                *(uint32_t*)fillPtr = 0;
                                fillPtr += 0x18;
                            }
                            dst->size = count;
                            return true;
                        }
                    } else if (count >= oldSize) {
                        uint32_t diff = count - oldSize;
                        structElem* base = dst->data;  // src: GUESS (medium)
                        if (diff != 0) {
                            uint8_t* fillPtr = (uint8_t*)(base + oldSize) + 0x10;  // src: GUESS (low)
                            for (uint64_t i = diff; i != 0; --i) {
                                *(uint64_t*)(fillPtr - 8) = 0;
                                *(uint32_t*)fillPtr = 0;
                                fillPtr += 0x18;
                            }
                            dst->size = count;
                            return true;
                        }
                    }
                }
            }
        }
        dst->size = count;
        return true;
    }

    uint32_t cap = dst->cap;
    if (cap < count) {
        ReserveFunctor func(dst);
        if (!BSTArrayBase_SetAllocSize(&dst->size, &func, cap, count, 0x18)) {
            return false;
        }
    }

    uint32_t origSize = dst->size;
    uint32_t idx = 0;
    uint32_t total = src->size;
    if (total != 0) {
        const structElem* cur = src->data;
        const structElem* end = cur + total;
        if (cur != end) {
            do {
                structElem* dstElem;  // src: GUESS (low)
                if (idx < origSize) {
                    dstElem = &dst->data[idx++];
                } else {
                    HeapAllocatorFunctor func(dst);
                    unsigned newIdx = BSTArrayBase_AddUninitialized(&dst->size, &func, dst->cap, 0x18);
                    if (newIdx == 0xFFFFFFFF) {
                        ++cur;
                        continue;
                    }
                    dstElem = &dst->data[newIdx];
                }
                dstElem->f0 = cur->f0;
                dstElem->f8 = cur->f8;
                dstElem->fC = cur->fC;
                dstElem->f10 = cur->f10;
                ++cur;
            } while (cur != end);
        }
    }
    return true;
}
