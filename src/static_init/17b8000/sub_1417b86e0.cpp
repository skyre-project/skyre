// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements strong and weak refcounts of global DAT_1433565f8, calls vtbl[0] and vtbl[1] on zero)
// Release of global refcounted object DAT_1433565f8: decrement strong count, run vtbl[0] on zero, then decrement weak count and run vtbl[1] on zero.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433565f8;

extern "C" void sub_1417b86e0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433565f8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
