// name: BSTArray<unsigned short>::Assign  // src: GUESS (confidence: high) (copies 16-bit elements over another array, growing or shrinking it; NavMesh::CopyFrom uses it)
// Copies a BSTArray<uint16_t> from src to dst, growing or shrinking dst as needed.
#include <stdint.h>

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool sub_140ce0d50(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);

namespace {

struct ArrayU16 {
    uint16_t* data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
};

struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* a) {
        f.vtbl = vtbl_1417e16e8;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};

}  // namespace

extern "C" bool sub_1404bef40(ArrayU16* src /* src: GUESS (medium) source array */, ArrayU16* dst /* src: GUESS (medium) destination array */) {
    uint32_t srcSize = src->size;  // src: GUESS (medium) element count of source
    if (dst->size >= srcSize) {
        uint32_t idx = 0;  // src: GUESS (medium) write index into dst->data during copy
        uint16_t* p;  // src: GUESS (medium) source read cursor
        uint16_t* end;  // src: GUESS (medium) one past last source element
        if (srcSize) {
            p = src->data;
            end = p + srcSize;
        } else {
            p = nullptr;
            end = nullptr;
        }
        for (; p != end; ++p) {
            dst->data[idx++] = *p;
        }
        srcSize = src->size;
        if (!srcSize || srcSize == dst->size || srcSize <= dst->cap ||
            (dst->cap ? sub_140ce0d50(dst, srcSize, dst->size, 0, 0, 2)
                      : BSTArrayHeapAllocator_Allocate(dst, srcSize, 2))) {
            dst->size = srcSize;
        }
        return true;
    }

    uint32_t curCap = dst->cap;  // src: GUESS (high) dst capacity before growth
    if (curCap < srcSize) {
        FunctorGuard g(dst);  // src: GUESS (medium) allocator functor bound to dst
        if (!BSTArrayBase_SetAllocSize(&dst->size, &g.f, curCap, srcSize, 2))
            return false;
    }

    uint32_t oldSize = dst->size;  // src: GUESS (high) size before the append loop
    uint32_t i = 0;  // src: GUESS (medium) count of elements written into existing slots
    uint32_t count = src->size;  // src: GUESS (medium) element count of source
    if (count) {
        uint16_t* cur = src->data;  // src: GUESS (medium) source read cursor
        uint16_t* stop = cur + count;  // src: GUESS (medium) one past last source element
        for (; cur != stop; ++cur) {
            if (i < oldSize) {
                dst->data[i++] = *cur;
            } else {
                uint32_t newIdx;  // src: GUESS (medium) slot returned by growth call, or 0xFFFFFFFF on failure
                {
                    FunctorGuard g(dst);  // src: GUESS (medium) allocator functor for the single-slot grow
                    newIdx = BSTArrayBase_AddUninitialized(&dst->size, &g.f, dst->cap, 2);
                }
                if (newIdx != 0xFFFFFFFFu) {
                    dst->data[newIdx] = *cur;
                }
            }
        }
    }
    return true;
}
