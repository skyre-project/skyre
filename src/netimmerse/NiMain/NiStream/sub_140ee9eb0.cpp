// name: NiTObjectArray_RemoveAt  // src: GUESS (confidence: low) (removes refcounted slot at index, shrinks count at +0x14, returns the removed pointer via out-ref)
#include "types/Struct_140ee9eb0.h"
#include <intrin.h>
#include "types/NiRefObject.h"
// Swap-out of refcounted slot a3 from container a1 into out-slot a2 (returns a2).
namespace {
struct RelRef {  // src: GUESS (medium)
    volatile long* p;  // src: GUESS (medium)
    __forceinline ~RelRef() {
        if (p && _InterlockedExchangeAdd(p + 2, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" volatile long** sub_140ee9eb0(Struct_140ee9eb0* slotArray /* src: GUESS (low) */, volatile long** outRef /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    // Bounds check against the element count at +0x14.
    if (index < slotArray->entryCount) {
        volatile long* refObj = ((volatile long**)slotArray->entries)[(size_t)index];  // src: GUESS (medium)
        if (refObj) {
            _InterlockedIncrement(refObj + 2);
        }
        volatile long** slot = &((volatile long**)slotArray->entries)[(size_t)index];  // src: GUESS (medium)
        NiRefObject* oldObj = (NiRefObject*)*slot;  // src: GUESS (medium)
        if (oldObj) {
            *slot = 0;
            if (_InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
                oldObj->DeleteThis();
        }
        if (refObj) {
            --slotArray->unk18;
        }
        // Shrink the count if the removed slot was the last one.
        unsigned int newCount = slotArray->entryCount - 1;  // src: GUESS (medium)
        if (index == newCount) {
            slotArray->entryCount = newCount;
        }
        *outRef = refObj;
        if (refObj) {
            _InterlockedIncrement(refObj + 2);
        }
        *outRef = refObj;
        {
            // Scope guard releases the extra reference taken above.
            RelRef g = {refObj};  // src: GUESS (medium)
            (void)g;
        }
        return outRef;  // src: GUESS (low)
    } else {
        *outRef = 0;
        return outRef;  // src: GUESS (low)
    }
}
