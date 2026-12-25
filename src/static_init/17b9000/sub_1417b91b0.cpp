// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements refcount at +8 on global, runs vtable[0] at zero, then deletes via vtable[1] when second )
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359040;

extern "C" void sub_1417b91b0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359040;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
