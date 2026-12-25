// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong then weak InterlockedExchangeAdd on global DAT_143359bb8, calls vtable slots 0 and)
// Releases the global refcounted object at DAT_143359bb8 (strong then weak count).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359bb8;

extern "C" void sub_1417bcb80() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359bb8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
