// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (decrements strong refcount at +8, disposes via vtable slot 0 at zero, then weak count at +0xC, delet)
// Release global refcounted object (strong +8 -> dispose slot 0, weak +0xC -> delete slot 8).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359130;

extern "C" void sub_1417b9700() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359130;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
