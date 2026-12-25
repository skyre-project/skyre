// name: ReleaseStaticSharedPtr  // src: GUESS (confidence: medium) (decrements refcount at +8, calls vtable slot 0 at zero, then weak count at +0xc and slot 8; a shutdo)
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_14335a0b8;

extern "C" void sub_1417be480() {
    NiRefObject* p = (NiRefObject*)DAT_14335a0b8;  // src: GUESS (confidence: low) (read off the code: p -> NiRefObject)
    if (p) {
        if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
            ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)(p);
            if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
}
