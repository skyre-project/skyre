// name: AtExit_ReleaseSharedPtr_14335a550  // src: GUESS (confidence: high) (exit handler: gives up a global std::shared_ptr (use count, then weak count))
// Release refcounted global DAT_14335a550: strong count +8 -> dtor vslot0, weak count +0xc -> delete vslot1.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a550;

extern "C" void sub_1417bfab0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a550;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
