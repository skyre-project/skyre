// name: ReleaseGlobalRefObject  // src: GUESS (confidence: medium) (decrements strong then weak count of a global object, calling vtable slots 0 and 8 on zero)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359510;

extern "C" void sub_1417baa60() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359510;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
