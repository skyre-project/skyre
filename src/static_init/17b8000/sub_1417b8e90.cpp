// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: medium) (decrements refcount at +8 of a global object, calls vtable slot 0 at zero, then weak count at +12 an)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143358fa0;

extern "C" void sub_1417b8e90() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143358fa0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
