// name: ReleaseStaticSharedPtr  // src: GUESS (confidence: medium) (decrements refcount at +0x8 and weak count at +0xc of a global object, then calls its virtual dtor a)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359670;

extern "C" void sub_1417bb140() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359670;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
