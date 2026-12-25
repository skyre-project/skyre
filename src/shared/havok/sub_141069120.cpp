// name: hkRefHolder_ReleaseRefAndBaseDtor  // src: GUESS (confidence: low) (releases refcounted member at +0x20 with interlocked decrement, then tail-calls base cleanup sub_141)
#include "types/Struct_141068dc0.h"
#include <intrin.h>
#include "types/NiRefObject.h"
// sub_141069120: release refcounted member at +0x20 (dispose on last ref), then tail-call sub_141068dc0(this).
extern "C" void hkRefCountedArray_ReleaseEntries(void* self);  // 141068dc0

extern "C" void sub_141069120(Struct_141068dc0* self /* src: GUESS (high) */) {
    try {
        NiRefObject* refObj = (NiRefObject*)self->unk20;  // src: GUESS (medium)
        if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            refObj->DeleteThis();
    } catch (...) {
        throw;
    }
    hkRefCountedArray_ReleaseEntries(self);
}
