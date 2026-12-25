// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 and weak count at +0xC of a global object, calling vtable slots 0 and 1 at)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359010;

extern "C" void sub_1417b9160() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359010;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
