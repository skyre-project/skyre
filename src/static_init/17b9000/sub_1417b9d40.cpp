// name: ReleaseStaticSharedObject  // src: GUESS (confidence: medium) (decrements strong count rc1, calls vtable slot 0 at zero, then decrements weak count rc2 and calls s)
#include "msvc_shared_ptr.h"
#include "public_slots.h"
#include <intrin.h>

extern "C" void* DAT_143359270;

extern "C" void sub_1417b9d40() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359270;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
