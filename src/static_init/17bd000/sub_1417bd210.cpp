// name: ReleaseGlobalSharedObjectRef  // src: GUESS (confidence: medium) (decrements strong count at +0x8 then weak count at +0xc, calls vtbl[0] and vtbl[1] on the global obj)
// Releases the global shared-object reference: strong dec -> vtbl[0]; weak dec -> vtbl[1] (deleting dtor).
#include "public_slots.h"
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359d28;

extern "C" void sub_1417bd210() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359d28;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        ((void (*)(msvc::RefCount *))(*(StdRefCountBase_vtbl**)count)->Destroy)(count);  // class: GUESS (confidence: low) (read, not recorded)
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            ((void (*)(msvc::RefCount *))(*(StdRefCountBase_vtbl**)count)->DeleteThis)(count);  // class: GUESS (confidence: low) (read, not recorded)
    }
}
