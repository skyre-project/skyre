// name: ReleaseGlobalSharedPtr  // src: GUESS (confidence: medium) (decrements strong count at offset 8 and weak count at offset 12 of a global, calling vtable slots 0 )
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335b628;

extern "C" void sub_1417bff60() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335b628;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
