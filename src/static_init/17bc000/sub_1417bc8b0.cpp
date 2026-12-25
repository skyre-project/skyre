// name: ReleaseGlobalRefCountedObj  // src: GUESS (confidence: low) (decrements interlocked use count on global, disposes at zero, then weak count, destroys at zero)
// Release global refcounted object DAT_143359b48: dispose on last use, destroy on last weak ref.
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359b48;

extern "C" void sub_1417bc8b0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359b48;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
