// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8, calls vtable[0] on zero, then weak count at +12 frees via vtable[1])
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433595a0;

extern "C" void sub_1417bac90() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433595a0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
