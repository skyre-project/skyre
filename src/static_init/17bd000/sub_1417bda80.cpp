// name: ReleaseStaticSharedObject  // src: GUESS (confidence: medium) (decrements refcount at obj+8, runs virtual dtor on zero, then decrements weak count at obj+0xC and f)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359eb8;

extern "C" void sub_1417bda80() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359eb8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
