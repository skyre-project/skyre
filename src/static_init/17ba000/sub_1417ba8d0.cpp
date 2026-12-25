// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements refcount at +8 and calls virtual slot 0 on zero, then weak count at +0xc and slot 1 to fr)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433594e0;

extern "C" void sub_1417ba8d0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433594e0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
