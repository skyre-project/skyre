// name: ReleaseGlobalSharedObject  // src: GUESS (confidence: low) (decrements refcount at +0x8, runs vtable dtor at zero, then weak count at +0xC frees; atexit-style t)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359310;

extern "C" void sub_1417ba060() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359310;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
