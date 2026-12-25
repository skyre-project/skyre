// name: StaticDeinit_ReleaseGlobalRefObj  // src: GUESS (confidence: medium) (decrements strong then weak refcount of global object, calling vtable destroy/free slots at zero)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a5a0;

extern "C" void sub_1417bfce0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a5a0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
