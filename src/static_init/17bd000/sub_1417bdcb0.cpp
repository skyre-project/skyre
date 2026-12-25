// name: ReleaseStaticRefPtr  // src: GUESS (confidence: medium) (decrements refcount of global object, on zero calls vtable slot 0 then weak-count release via slot 1)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359f48;

extern "C" void sub_1417bdcb0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359f48;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
