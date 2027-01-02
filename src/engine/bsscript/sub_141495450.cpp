// name: SwapRefCountedPointers  // src: GUESS (confidence: medium) (exchanges two slots' pointers, with interlocked refcount increments and releases on each side)
#include "polymorphic_object.h"
#include "engine_views.h"
#include <intrin.h>

namespace {
// Struct_141495450_dstSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141495450_dstSlot {
    void* callResult;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141495450_dstSlot) == 0x8, "Struct_141495450_dstSlot layout");
}

extern "C" long long sub_141495450(Struct_141495450_dstSlot* dstSlot /* src: GUESS (low) */, Struct_141495450_dstSlot* srcSlot /* src: GUESS (low) */) {
    CountedObject* srcObj = (CountedObject*)srcSlot->callResult;  // src: GUESS (medium)
    CountedObject* oldSrc = (CountedObject*)srcSlot->callResult;  // src: GUESS (medium)
    long long callResult;  // src: GUESS (medium)
    CountedObject* oldDst;  // src: GUESS (medium)
    if (srcObj) {
        // addref the incoming object before it is stored in the destination
        _InterlockedIncrement((volatile long*)&srcObj->refCount);
        oldSrc = (CountedObject*)srcSlot->callResult;
    }
    callResult = (long long)dstSlot->callResult;
    if ((char*)callResult != (char*)oldSrc) {
        if (callResult)
            _InterlockedIncrement((volatile long*)&((unsigned char*)&((CountedObject*)callResult)->refCount)[0]);
        srcSlot->callResult = (char*)callResult;
        if (oldSrc) {
            // release the previous source object, destroy it when the count hits zero
            callResult = (unsigned)_InterlockedExchangeAdd((volatile long*)&oldSrc->refCount, -1);
            if ((unsigned)callResult == 1)
                callResult = (long long)((PolymorphicObject*)oldSrc)->DeletingDtor(1);
        }
    }
    oldDst = (CountedObject*)dstSlot->callResult;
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
