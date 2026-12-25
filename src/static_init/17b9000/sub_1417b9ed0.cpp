// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements strong count at +8 of a global, destroys via vtbl[0] on zero, then weak count at +0xC fre)
// Release-ref helper: drops the strong count at +8 of global object; on last ref calls vtbl[0], then drops the weak count at +0xC and calls vtbl[1] on last.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433592e0;

extern "C" void sub_1417b9ed0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433592e0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
