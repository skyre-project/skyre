// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +0x8, calls virtual dtor at vtable+0 and virtual delete at vtable+8 when coun)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143356398;

extern "C" void sub_1417b83f0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143356398;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
