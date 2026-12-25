// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements refcounts at +0x8 and +0xc of a global object, then calls vtable slots 0 and 1 on zero, a)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359c18;

extern "C" void sub_1417bcd60() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359c18;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
