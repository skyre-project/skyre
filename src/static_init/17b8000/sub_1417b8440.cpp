// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong refcount at +8, runs dtor via vtbl[0] at zero, then weak refcount at +0xC and dele)
// Release global refcounted object DAT_143356388 (strong at +8, weak at +0xC; vtbl[0]=dtor, vtbl[1]=delete).
#include "msvc_shared_ptr.h"
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_143356388;

extern "C" void sub_1417b8440() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143356388;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
