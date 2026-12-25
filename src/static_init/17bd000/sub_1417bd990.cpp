// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: low) (decrements refcount at +8 of a global object, calls virtual dtor and free on zero, no named callers)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359ea8;

extern "C" void sub_1417bd990() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359ea8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
