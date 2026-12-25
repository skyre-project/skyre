// name: StaticDestructor_ReleaseGlobalRefCounted  // src: GUESS (confidence: low) (decrements refcount of global DAT_1433599d8, calls vtable dtor and weak release on zero)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433599d8;

extern "C" void sub_1417bc220() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433599d8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
