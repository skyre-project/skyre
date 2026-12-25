// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, runs vtbl[0] destroy then vtbl[1] free via weak count at +0xC)
// Release the refcounted global DAT_143356630 (strong count +8, weak count +0xC, vtbl[0] = destroy, vtbl[1] = free).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143356630;

extern "C" void sub_1417b87e0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143356630;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
