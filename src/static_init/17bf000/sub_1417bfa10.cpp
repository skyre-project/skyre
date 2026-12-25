// name: AtExit_ReleaseSharedPtr_14335a530  // src: GUESS (confidence: high) (exit handler: gives up a global std::shared_ptr (use count, then weak count))
// Release global refcounted object DAT_14335a530: strong-release then weak-release with vtable dtor/free calls.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a530;

extern "C" void sub_1417bfa10() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a530;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
