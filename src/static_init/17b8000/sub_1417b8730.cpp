// name: ShutdownGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements global object's refcount at +8, calls vtable slot 0 at zero, then decrements +0xC and fre)
#include "msvc_shared_ptr.h"
#include "public_slots.h"
#include <intrin.h>

extern "C" void* DAT_1433565e8;

extern "C" void sub_1417b8730() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433565e8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
