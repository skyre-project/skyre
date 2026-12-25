// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements refcounts at +0x8 and +0xc of a global object, calls vtable dtor/free on zero)
// Release global ref-counted object at DAT_1433596c0: dec +8, vt[0] on zero; dec +0xc, vt[1] on zero.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433596c0;

extern "C" void sub_1417bb230() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433596c0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
