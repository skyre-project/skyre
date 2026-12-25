// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 of a global; on zero calls vtable[0] then vtable[1] via a second count at )
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359720;

extern "C" void sub_1417bb410() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359720;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
