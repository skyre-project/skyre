// name: ReleaseRefCountedHandle  // src: GUESS (confidence: medium) (decrements a refcount at obj+0x28 via interlocked add, calls vtbl slot on zero, called from Actor/Pr)
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "engine_views.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

// Refcount release of object at *a1 (count at +0x28 of base +0x20); calls vtbl[1] when low 10 bits hit 0.
extern "C" long long sub_14018eb20(s64* handle /* src: GUESS (medium) */) throw(...) {
    TESObjectREFR* obj = (TESObjectREFR*)(*handle);  // src: GUESS (medium)
    if (obj) {
        CountedObject* counted = (CountedObject*)&static_cast<BSHandleRefObject&>(*obj);  // src: GUESS (low)
        unsigned newCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&counted->refCount, -1) - 1;  // src: GUESS (medium)
        // Free/destroy path runs when the low 10 bits of the count reach zero.
        if ((newCount & 0x3FF) == 0)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)counted)->DeleteThis)(counted);
        return newCount;  // src: GUESS (low)
    }
    return 0;
}
