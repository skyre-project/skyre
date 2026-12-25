// name: AtExit_ReleaseSharedPtr_143359600  // src: GUESS (confidence: high) (exit handler: gives up a global std::shared_ptr (use count, then weak count))
// sub_1417bae70: shared_ptr global refcount release thunk for DAT_143359600
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359600;

extern "C" void sub_1417bae70() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359600;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
