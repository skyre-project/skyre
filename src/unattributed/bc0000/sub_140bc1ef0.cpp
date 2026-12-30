// name: AppendRefCountedElements  // src: GUESS (confidence: medium) (reserves dst capacity via ReserveSlot, then copies each src pointer and increments its refCount)
// Copies ref-counted pointer elements from a source array into a scrap-allocated destination array.
#include "types/Struct_140bc2bb0.h"
#include "types/Struct_140bc0e70.h"
#include <intrin.h>
#include <stdint.h>

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
    ~IAllocatorFunctor();
};
}

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

namespace {
__forceinline IAllocatorFunctor::~IAllocatorFunctor() {
    vtbl = vtbl_1417e1408;
}

struct RefObj {
    void* vtbl;
    volatile long refCount;
};
}

// Struct_140bc1ef0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_140bc1ef0_fn {
    void* vtbl;                         // 00
    Struct_140bc2bb0* owner;            // 08
};
extern "C" bool sub_140bc1ef0(Struct_140bc0e70* srcArr /* src: GUESS (medium) */, Struct_140bc2bb0* dstArr /* src: GUESS (medium) */) {
    unsigned int req = (unsigned int)srcArr->entryCount + dstArr->channelCount;  // total capacity needed  // src: GUESS (medium)
    unsigned int cur = dstArr->unk10;  // src: GUESS (medium)
    if (cur < req) {
        Struct_140bc1ef0_fn allocFunc;  // src: GUESS (medium)
        allocFunc.vtbl = vtbl_1417efb40;
        allocFunc.owner = dstArr;
        if (!BSTArrayBase_SetAllocSize(&dstArr->channelCount, &allocFunc, cur, req, 8)) {
            return false;
        }
    }
    unsigned int count = srcArr->entryCount;  // src: GUESS (medium)
    if (count != 0) {
        RefObj** it = (RefObj**)srcArr->unk00;  // src: GUESS (medium)
        RefObj** end = it + count;  // src: GUESS (medium)
        for (; it != end; ++it) {
            unsigned int idx;  // src: GUESS (medium)
            {
                IAllocatorFunctor allocator;  // src: GUESS (medium)
                allocator.vtbl = vtbl_1417efb40;
                allocator.alloc = dstArr;
                idx = BSTArrayBase_AddUninitialized(&dstArr->channelCount, &allocator, dstArr->unk10, 8);
            }
            if (idx != 0xFFFFFFFF) {
                RefObj** dstSlot = (RefObj**)(&((unsigned long long*)dstArr->channels)[idx]);  // src: GUESS (medium)
                *dstSlot = *it;
                RefObj* obj = *it;  // src: GUESS (medium)
                if (obj) {
                    _InterlockedIncrement(&obj->refCount);
                }
            }
        }
    }
    return true;
}
