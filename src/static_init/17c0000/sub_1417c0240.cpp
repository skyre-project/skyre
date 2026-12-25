// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at obj+8, calls virtual dtor and deleter when counts hit zero; static_init globa)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433d3710;

extern "C" void sub_1417c0240() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433d3710;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
