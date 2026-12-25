// name: ReleaseStaticRefCountedSingleton  // src: GUESS (confidence: low) (global object decremented at +8, dtor via vtable[0] on last ref, then +0xC count frees via vtable[1])
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433d36a0;

extern "C" void sub_1417c00b0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433d36a0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
