// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vtable slot 0 at zero, then weak count at +0xC and slot 1 free)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359120;

extern "C" void sub_1417b9610() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359120;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
