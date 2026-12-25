// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements refcount at +8 and weak count at +0xC of global, calling vtable slots 0 and 1 on zero)
// Releases the global refcounted object: vtable[0] when +8 hits zero, vtable[1] when +0xC hits zero.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359410;

extern "C" void sub_1417ba560() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359410;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
