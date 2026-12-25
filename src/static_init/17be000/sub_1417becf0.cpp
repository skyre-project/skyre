// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8 then calls dtor vtable slot 0, weak count at +0xC deletes via slot 1)
// Release global refcounted object DAT_14335a288: strong dec -> dtor (vt[0]); weak dec -> delete (vt[1]).
#include "public_slots.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* DAT_14335a288;

extern "C" void sub_1417becf0() {
    volatile long* v0 = (volatile long*)DAT_14335a288;
    if (v0) {
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)v0)->_refCount, -1) == 1) {  // src: GUESS (confidence: low) (read off the code: member NiRefObject)
            ((void (*)(void *))(*(StdRefCountBase_vtbl**)v0)->Destroy)((void*)v0);  // class: GUESS (confidence: low) (read, not recorded)
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)v0)->unk0C, -1) == 1) {
                ((NiRefObject*)v0)->DeleteThis();
            }
        }
    }
}
