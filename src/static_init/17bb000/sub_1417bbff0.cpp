// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8 and calls vtbl[0] on zero, then weak count at +0xC and vtbl[1])
#include "types/NiRefObject.h"
#include <intrin.h>
// Releases the global refcounted object: strong count (+8) -> vtbl[0], weak count (+0xC) -> vtbl[1].
extern "C" void* DAT_143359988;

extern "C" void sub_1417bbff0() {
    NiRefObject* p = (NiRefObject*)DAT_143359988;
    if (p) {
        if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
            ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
            if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
                p->DeleteThis();
        }
    }
}
