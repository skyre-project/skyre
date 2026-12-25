// name: ReleaseSubObjectRef  // src: GUESS (confidence: low) (decrements refcount at owner+0x20+8 via xadd, calls vfunc[1] when low 10 bits hit zero)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1406baf70: release a ref-counted sub-object (xadd dec; if (new & 0x3ff)==0 call vfunc[1]).
#include <windows.h>
#include "skd_ints.h"

extern "C" void sub_1406baf70(s64* holder /* src: GUESS (medium) */) {
    try {
        long long owner = *holder;  // src: GUESS (medium)
        if (owner) {
            NiRefObject* subObj = (NiRefObject*)(owner + 0x20);  // src: GUESS (medium)
            unsigned newCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&subObj->_refCount, -1) - 1;  // src: GUESS (high)
            // Vfunc[1] is called only when the low 10 bits of the new count are zero (periodic check, not only at zero).
            if ((newCount & 0x3FF) == 0) {
                subObj->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}
