// name: ReleaseStaticSharedPtr  // src: GUESS (confidence: medium) (decrements strong count of global control block, disposes at zero, then weak count, destroys; static)
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359160;

extern "C" void sub_1417b9750() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359160;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
