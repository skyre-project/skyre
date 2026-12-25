// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: low) (static global pointer; decrements strong refcount at +8, calls vtbl[0] on zero, then weak refcount a)
// Release global refcounted object DAT_143358f60: strong rc at +8 -> vtbl[0]; weak rc at +0xC -> vtbl[1].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143358f60;

extern "C" void sub_1417b8d50() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143358f60;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
