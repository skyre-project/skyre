// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +0x8 and calls vtable slots 0 and 8 when counts reach zero, a static-global s)
#include "msvc_shared_ptr.h"

extern "C" char* DAT_143359f88;

extern "C" void sub_1417bddf0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359f88;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
