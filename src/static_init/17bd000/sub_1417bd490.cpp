// name: Shutdown_ReleaseGlobalRefObject  // src: GUESS (confidence: low) (decrements refcount of global object, calls vtable slot 0 at zero, then weak count and slot 1 free)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359da8;

extern "C" void sub_1417bd490() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359da8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
