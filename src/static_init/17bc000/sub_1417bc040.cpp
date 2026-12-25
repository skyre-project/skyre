// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vtable dispose at 0, then weak count at +0xC and delete)
// Release refcounted global DAT_143359978: decrement strong count, dispose at 0, then decrement weak count and delete at 0.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359978;

extern "C" void sub_1417bc040() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359978;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
