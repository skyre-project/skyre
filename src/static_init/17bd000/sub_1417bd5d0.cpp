// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +0x8, runs virtual dtor at zero, then weak count at +0xC frees it)
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359de8;

extern "C" void sub_1417bd5d0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359de8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
