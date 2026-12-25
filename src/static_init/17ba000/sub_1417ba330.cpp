// name: ReleaseGlobalSharedObject  // src: GUESS (confidence: low) (decrements refcounts at +8 and +0xc of a global, then calls vtable dtor/delete slots when they hit z)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433593c0;

extern "C" void sub_1417ba330() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433593c0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
