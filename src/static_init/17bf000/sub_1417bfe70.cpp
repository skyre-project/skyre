// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements refcount at o+8, on zero calls vtable[0], then decrements o+0xc and calls vtable[1] delet)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335b618;

extern "C" void sub_1417bfe70() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335b618;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
