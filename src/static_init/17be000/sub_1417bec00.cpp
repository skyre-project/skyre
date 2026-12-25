// name: StaticInit_ReleaseGlobalRefCounted  // src: GUESS (confidence: medium) (decrements strong then weak counts of a global refcounted object, calling vtable dtor and deleter at)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a238;

extern "C" void sub_1417bec00() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a238;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
