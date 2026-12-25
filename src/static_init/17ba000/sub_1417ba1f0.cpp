// name: ReleaseStaticSharedPointer  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vtbl[0] on zero, then weak count at +0xC calls vtbl[1]; a globa)
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_143359380;

// Releases the refcounted global DAT_143359380 (strong at +8 -> vtbl[0], weak at +0xC -> vtbl[1]).
extern "C" void sub_1417ba1f0() {
    NiRefObject* p = (NiRefObject*)DAT_143359380;
    if (p) {
        if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
            ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
            if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1) {  // src: GUESS (confidence: low) (read off the code: member unk0C (float member of NiRefObject, accessed through a `volatile long*` v)
                p->DeleteThis();
            }
        }
    }
}
