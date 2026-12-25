// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (decrements two refcounts on global DAT_1433599f8, calls vtbl destructors at zero, static-init folder)
// sub_1417bc2c0: release DAT_1433599f8 via two refcounts (+8 -> vtbl[0], +0xC -> vtbl[1]).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_1433599f8;

extern "C" void sub_1417bc2c0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433599f8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
