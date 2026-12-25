// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: low) (decrements refcount at +0x8 and weak count at +0xc of a global, calling vtable dtor/free at zero; st)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359230;

extern "C" void sub_1417b9c00() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359230;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
