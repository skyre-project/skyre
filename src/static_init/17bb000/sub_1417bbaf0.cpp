// name: ReleaseStaticRefObject  // src: GUESS (confidence: medium) (decrements refcount of global DAT_143359880, destroys at zero, then weak count; static-init teardown)
// Releases the refcounted global at DAT_143359880 (strong count +8, weak count +0xC).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359880;

extern "C" void sub_1417bbaf0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359880;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
