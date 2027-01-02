// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (Global pointer released via interlocked decrements at +8 and +0xC, then vtable destroy/free slots ca)
#include "msvc_shared_ptr.h"
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_143359090;

extern "C" void sub_1417b93e0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359090;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
