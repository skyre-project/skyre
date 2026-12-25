// name: ReleaseStaticSharedObject  // src: GUESS (confidence: medium) (decrements strong count at +0x8, calls vtable[0] to destroy, then decrements weak count at +0xc and )
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359760;

extern "C" void sub_1417bb550() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359760;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
