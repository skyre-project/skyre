// name: ReleaseGlobalSharedControlBlock  // src: GUESS (confidence: medium) (decrements refcount at +8, destroys via vtable[0] on zero, then weak count at +0xc frees via vtable[)
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143357fe8;

extern "C" void sub_1417b8b10() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143357fe8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
