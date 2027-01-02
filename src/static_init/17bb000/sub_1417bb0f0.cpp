// name: ReleaseStaticSharedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 on a global, then vtable dispose and weak-count delete, a static teardown )
#include "msvc_shared_ptr.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* DAT_143359680;

extern "C" void sub_1417bb0f0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359680;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
