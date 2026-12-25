// name: ReleaseGlobalSmartPointer  // src: GUESS (confidence: low) (static_init cleanup; decrements strong/weak counts of global object, calls dtor then free)
// Release global ref-counted object: strong release -> dtor (vtbl[0]), weak release -> free (vtbl[1]).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433594b0;

extern "C" void sub_1417ba880() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433594b0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
