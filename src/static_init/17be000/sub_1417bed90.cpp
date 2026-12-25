// name: ReleaseStaticRefCountedSingleton  // src: GUESS (confidence: medium) (decrements strong/weak refcounts on global DAT_14335a2a8, destroys object at zero; static-init folde)
#include "types/NiRefObject.h"
#include <intrin.h>
// Release global refcounted singleton DAT_14335a2a8 (strong at +8 -> vtbl[0], weak at +0xC -> vtbl[1]).
extern "C" void* DAT_14335a2a8;
extern "C" void sub_1417bed90() {
    NiRefObject* v0 = (NiRefObject*)DAT_14335a2a8;  // src: GUESS (confidence: low) (read off the code: v0 -> NiRefObject)
    if (v0) {
        if (_InterlockedExchangeAdd((volatile long*)&v0->_refCount, -1) == 1) {
            ((void (*)(void*))(*(NiRefObject_vtbl**)v0)->__vecDelDtor)(v0);
            if (_InterlockedExchangeAdd((volatile long*)&v0->unk0C, -1) == 1)
                ((NiRefObject*)v0)->DeleteThis();
        }
    }
}
