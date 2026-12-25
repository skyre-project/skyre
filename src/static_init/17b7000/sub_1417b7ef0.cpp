// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcounts at +8 and +0xC of global DAT_143351360, calls vtable slots 0 and 1 on zero)
// Release global refcounted object at DAT_143351360: drop rc@+8, call vt[0] on zero; drop rc@+0xC, call vt[1] (deleting dtor) on zero.
#include "public_slots.h"
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143351360;

extern "C" void sub_1417b7ef0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143351360;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        ((void (*)(msvc::RefCount *))(*(StdRefCountBase_vtbl**)count)->Destroy)(count);  // class: GUESS (confidence: low) (read, not recorded)
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            ((void (*)(msvc::RefCount *))(*(StdRefCountBase_vtbl**)count)->DeleteThis)(count);  // class: GUESS (confidence: low) (read, not recorded)
    }
}
