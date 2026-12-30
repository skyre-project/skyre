// name: ReleaseStaticRefCountedSingleton  // src: GUESS (confidence: medium) (decrements strong/weak refcounts on global DAT_14335a2a8, destroys object at zero; static-init folde)
#include "types/NiRefObject.h"
#include <intrin.h>
// Release global refcounted singleton DAT_14335a2a8 (strong at +8 -> vtbl[0], weak at +0xC -> vtbl[1]).
extern "C" void* DAT_14335a2a8;
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1417bed90() {
    NiRefObject* refBase = (NiRefObject*)DAT_14335a2a8;  // src: GUESS (confidence: low) (read off the code: refBase -> NiRefObject)
    if (refBase) {
        if (_InterlockedExchangeAdd((volatile long*)&refBase->_refCount, -1) == 1) {
            ((void (*)(void*))(*(NiRefObject_vtbl**)refBase)->__vecDelDtor)(refBase);
            if (_InterlockedExchangeAdd((volatile long*)&refBase->unk0C, -1) == 1)
                ((NiRefObject*)refBase)->DeleteThis();
        }
    }
}
