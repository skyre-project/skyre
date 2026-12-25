// name: BSTSmartPointer_CopyAndNotify  // src: GUESS (confidence: low) (copies a refcounted pointer and increments its control-block count, then calls an unrelated-looking )
// Copy-constructs a refcounted pointer from *a2 into *a1, then calls sub_14156cb40 (releases the ref on unwind).
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void* NiString_Concatenate_6cb40(void* self, bool flag);  // 14156cb40

extern "C" unsigned long long* sub_14156e170(unsigned long long* dst /* src: GUESS (medium) */, u64* src /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */) {
    unsigned long long obj = *src;  // src: GUESS (medium) refcounted pointer value
    int armed = 0;  // src: GUESS (high) set only when a ref was taken
    *dst = obj;
    if (obj) {
        // Control block refcount sits 0x10 bytes before the object.
        _InterlockedIncrement64((volatile long long*)(obj - 0x10));
        armed = 1;
    }
    try {
        // Known name BSStringAppendChar (unverified against this call's use).
        NiString_Concatenate_6cb40(dst, flag);  // src: GUESS (low)
    } catch (...) {
        // Undo the copy's reference if the call throws.
        if (armed)
            _InterlockedDecrement64((volatile long long*)(obj - 0x10));
        throw;
    }
    return dst;  // src: GUESS (low)
}
