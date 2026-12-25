// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 from global pointer, then vtable slot 0 and slot 8 teardown on zero)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433598a0;

extern "C" void sub_1417bbb90() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433598a0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
