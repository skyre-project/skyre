// name: ReleaseGlobalSharedObject  // src: GUESS (confidence: low) (decrements refcount at +0x8 of a global object, runs vtable slots 0 and 1 when counts hit zero)
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_1433599e8;

extern "C" void sub_1417bc1d0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433599e8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
