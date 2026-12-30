// name: BSTArray::AssignFromSpan  // src: GUESS (confidence: medium) (copies 8-byte elements from a span into a BSTArray, growing capacity via ReserveSlot/GrowWithGap as )
// sub_141061060: BSTArray copy/assign from span
#include "types/_nested.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Struct_141061060_srcBegin;
}

namespace {
// Struct_141061060_srcSpan: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141061060_srcSpan {
    unsigned char _pad_0[0x8];
    Struct_141061060_srcBegin* elements;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141061060_srcSpan) == 0x20, "Struct_141061060_srcSpan layout");
}

struct IAllocatorFunctor;

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool sub_140ce0d50(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);

struct IAllocatorFunctor {
    void** vftable;
    void* allocator;
};

namespace {
struct ScopedFunctor : IAllocatorFunctor {
    __forceinline ScopedFunctor(void* a) {
        vftable = vtbl_1417e16e8;
        allocator = a;
    }
    __forceinline ~ScopedFunctor() {
        vftable = vtbl_1417e1408;
    }
};
}  // namespace

extern "C" char sub_141061060(Struct_141061060_srcSpan* srcSpan /* src: GUESS (low) */, clib::BSTArray<void>* dstArray /* src: GUESS (medium) */) {
    // srcSpan: +0x8 data pointer, +0x18 element count
    uint32_t srcCount = srcSpan->count;  // src: GUESS (medium)
    if (dstArray->size >= srcCount) {
        uint32_t writeIdx = 0;  // src: GUESS (medium)
        uint64_t* srcBegin = nullptr;  // src: GUESS (medium)
        uint64_t* srcEnd = nullptr;  // src: GUESS (medium)
        if (srcCount) {
            srcBegin = (uint64_t*)srcSpan->elements;
            srcEnd = srcBegin + srcCount;
        }
        u64 copied = 0;  // src: GUESS (medium)
        uint64_t copyCount = ((uintptr_t)srcEnd - (uintptr_t)srcBegin + 7) >> 3;  // src: GUESS (medium)
        if (srcBegin > srcEnd)
            copyCount = 0;
        if (copyCount) {
            do {
                ((uint64_t*)dstArray->data)[writeIdx++] = *srcBegin;
                ++srcBegin;
                ++copied;
            } while (copied != copyCount);
            srcCount = srcSpan->count;
        }
        uint32_t curSize;  // src: GUESS (medium)
        uint32_t curCap;  // src: GUESS (medium)
        if (!srcCount ||
            (curSize = dstArray->size, srcCount == curSize) ||
            (curCap = dstArray->capacity, srcCount <= curCap) ||
            (curCap ? sub_140ce0d50(dstArray, srcCount, curSize, 0, 0, 8)
                    : BSTArrayHeapAllocator_Allocate(dstArray, srcCount, 8))) {
            dstArray->size = srcCount;
        }
        return 1;
    }

    uint32_t cap = dstArray->capacity;  // src: GUESS (medium)
    if (cap < srcCount) {
        IAllocatorFunctor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vftable = vtbl_1417e16e8;
        allocFunctor.allocator = dstArray;
        unsigned char grown = BSTArrayBase_SetAllocSize(&dstArray->size, &allocFunctor.vftable, cap, srcCount, 8);  // src: GUESS (medium)
        if (!grown)
            return 0;
    }

    uint32_t oldSize = dstArray->size;  // src: GUESS (medium)
    uint32_t pos = 0;  // src: GUESS (medium)
    uint32_t total = srcSpan->count;  // src: GUESS (medium)
    if (total) {
        uint64_t* srcPtr = (uint64_t*)srcSpan->elements;  // src: GUESS (medium)
        uint64_t* srcLast = srcPtr + total;  // src: GUESS (medium)
        for (; srcPtr != srcLast; ++srcPtr) {
            if (pos < oldSize) {
                ((uint64_t*)dstArray->data)[pos++] = *srcPtr;
            } else {
                ScopedFunctor scopedFunctor((char*)dstArray);  // src: GUESS (medium)
                unsigned slot = BSTArrayBase_AddUninitialized(&dstArray->size, &scopedFunctor, dstArray->capacity, 8);  // src: GUESS (medium)
                if (slot != 0xFFFFFFFFu)
                    ((uint64_t*)dstArray->data)[slot] = *srcPtr;
            }
        }
    }
    return 1;
}
