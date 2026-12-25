// name: ReleaseGlobalRefCounted  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vtable slot 0 then slot 1 on last refs)
// Releases the global refcounted object DAT_143358f90: vtable slot 0 on last strong ref, slot 1 on last ref.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143358f90;

extern "C" void sub_1417b8ee0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143358f90;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
