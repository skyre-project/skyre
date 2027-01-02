// name: BSPointerHandle_Release  // src: GUESS (confidence: low) (decrements a refcount at +0x28 and calls a vtable slot every 0x400 releases, a handle-release patter)
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "engine_views.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

// Releases a ref-counted handle; when the count reaches a multiple of 0x400, calls the vtable slot at +8.
extern "C" __int64 sub_14018e990(s64* handle /* src: GUESS (medium) */) throw(...) {
    s64 returnValue = 0;  // src: GUESS (medium)
    TESObjectREFR* obj = (TESObjectREFR*)*handle;  // src: GUESS (medium)
    if (obj) {
        CountedObject* refCountBlock = (CountedObject*)&static_cast<BSHandleRefObject&>(*obj);  // src: GUESS (medium)
        long prevCount = _InterlockedExchangeAdd((volatile long*)&refCountBlock->refCount, -1);  // src: GUESS (medium)
        unsigned int newCount = prevCount - 1;  // src: GUESS (medium)
        returnValue = newCount;
        if ((newCount & 0x3FF) == 0) {
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)refCountBlock)->DeleteThis)(refCountBlock);
        }
    }
    return returnValue;  // src: GUESS (low)
}
