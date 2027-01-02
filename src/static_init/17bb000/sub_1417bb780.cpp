// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vfunc0 on zero, then weak count at +0xC and vfunc1; a global-po)
#include "msvc_shared_ptr.h"
#include <windows.h>
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_1433597b0;

extern "C" void sub_1417bb780() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433597b0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
