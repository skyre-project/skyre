// name: SwapRefCountedPointers  // src: GUESS (confidence: medium) (exchanges two slots' pointers, with interlocked refcount increments and releases on each side)
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_141495450_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141495450_ret {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_141495450_oldDst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141495450_oldDst {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141495450_oldDst) == 0x10, "Struct_141495450_oldDst layout");
}

namespace {
// Struct_141495450_oldSrc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141495450_oldSrc {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141495450_oldSrc) == 0x10, "Struct_141495450_oldSrc layout");
}

namespace {
// Struct_141495450_srcObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141495450_srcObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141495450_srcObj) == 0x10, "Struct_141495450_srcObj layout");
}

namespace {
// Struct_141495450_dstSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141495450_dstSlot {
    void* callResult;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141495450_dstSlot) == 0x8, "Struct_141495450_dstSlot layout");
}

extern "C" long long sub_141495450(Struct_141495450_dstSlot* dstSlot /* src: GUESS (low) */, Struct_141495450_dstSlot* srcSlot /* src: GUESS (low) */) {
    Struct_141495450_srcObj* srcObj = (Struct_141495450_srcObj*)srcSlot->callResult;  // src: GUESS (medium)
    Struct_141495450_oldSrc* oldSrc = (Struct_141495450_oldSrc*)srcSlot->callResult;  // src: GUESS (medium)
    long long callResult;  // src: GUESS (medium)
    Struct_141495450_oldDst* oldDst;  // src: GUESS (medium)
    if (srcObj) {
        // addref the incoming object before it is stored in the destination
        _InterlockedIncrement((volatile long*)&srcObj->refCount);
        oldSrc = (Struct_141495450_oldSrc*)srcSlot->callResult;
    }
    callResult = (long long)dstSlot->callResult;
    if ((char*)callResult != (char*)oldSrc) {
        if (callResult)
            _InterlockedIncrement((volatile long*)&((Struct_141495450_ret*)callResult)->refCount[0]);
        srcSlot->callResult = (char*)callResult;
        if (oldSrc) {
            // release the previous source object, destroy it when the count hits zero
            callResult = (unsigned)_InterlockedExchangeAdd((volatile long*)&oldSrc->refCount, -1);
            if ((unsigned)callResult == 1)
                callResult = (long long)((PolymorphicObject*)oldSrc)->DeletingDtor(1);
        }
    }
    oldDst = (Struct_141495450_oldDst*)dstSlot->callResult;
    if ((char*)srcObj != (char*)dstSlot->callResult) {
        if (srcObj)
            _InterlockedIncrement((volatile long*)&srcObj->refCount);
        dstSlot->callResult = srcObj;
        if (oldDst) {
            // release the previous destination object, destroy it when the count hits zero
            callResult = (unsigned)_InterlockedExchangeAdd((volatile long*)&oldDst->refCount, -1);
            if ((unsigned)callResult == 1)
                callResult = (long long)((PolymorphicObject*)oldDst)->DeletingDtor(1);
        }
    }
    if (srcObj) {
        // drop the temporary reference taken above
        if (_InterlockedExchangeAdd((volatile long*)&srcObj->refCount, -1) == 1)
            return (long long)((PolymorphicObject*)srcObj)->DeletingDtor(1);
    }
    return callResult;  // src: GUESS (low)
}
