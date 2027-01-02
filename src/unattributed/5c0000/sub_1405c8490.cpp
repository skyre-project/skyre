// name: ReleaseRefCountedSlot  // src: GUESS (confidence: low) (decrements an atomic count at obj+0x28 via slot pointer, then calls a vtable callback every 0x400 re)
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

extern "C" void sub_1405c8490(s64* slot /* src: GUESS (low) */) noexcept {
    TESObjectREFR* obj = (TESObjectREFR*)(*slot);  // src: GUESS (medium)
    if (obj) {
        NiRefObject* countBlock = (NiRefObject*)&static_cast<BSHandleRefObject&>(*obj);  // src: GUESS (medium)
        long prevCount = _InterlockedExchangeAdd((volatile long*)&countBlock->_refCount, -1);  // src: GUESS (medium)
        unsigned newCount = prevCount - 1;  // src: GUESS (medium)
        // Release callback fires when the count hits a multiple of 0x400.
        if ((newCount & 0x3ff) == 0)
            countBlock->DeleteThis();
    }
}
