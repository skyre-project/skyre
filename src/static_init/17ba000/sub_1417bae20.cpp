// name: StaticCleanup_ReleaseGlobalRefCounted  // src: GUESS (confidence: low) (decrements refcounts at +8 and +0xc of a global, calls vtable dtor/free slots on reaching zero; stat)
#include "public_slots.h"
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_1433595d0;
extern "C" void sub_1417bae20() {
    volatile long* p = (volatile long*)DAT_1433595d0;
    if (p) {
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {  // src: GUESS (confidence: low) (read off the code: p -> NiRefObject)
            ((void (*)(void *))(*(StdRefCountBase_vtbl**)p)->Destroy)((void*)p);  // class: GUESS (confidence: low) (read, not recorded)
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->unk0C, -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
}
