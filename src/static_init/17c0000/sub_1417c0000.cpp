// name: AtExit_ReleaseSharedPtr_14335b648  // src: GUESS (confidence: high) (exit handler: gives up a global std::shared_ptr (use count, then weak count))
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335b648;

extern "C" void sub_1417c0000() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335b648;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
