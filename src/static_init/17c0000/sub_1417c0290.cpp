// name: ReleaseStaticSharedPtr  // src: GUESS (confidence: medium) (decrements refcount at +8 and weak count at +0xc of a global object, calling vtable dtor/free at zer)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433d3700;

extern "C" void sub_1417c0290() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433d3700;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
