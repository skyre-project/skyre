// name: ReleaseStaticSharedPtr  // src: GUESS (confidence: low) (decrements refcount at +8 of a global object, calls vtable[0] on last ref, then vtable[1] when weak )
#include "msvc_shared_ptr.h"
#include "polymorphic_object.h"
#include "types/std__Ref_count_base.h"
#include "public_slots.h"
#include <intrin.h>

extern "C" void* DAT_143359110;

extern "C" void sub_1417b9660() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359110;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
