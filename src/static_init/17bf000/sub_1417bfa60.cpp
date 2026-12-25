// name: StaticInit_ReleaseGlobalRefCounted  // src: GUESS (confidence: low) (releases global object via two interlocked refcounts at +8/+0xc, calls vtable slots 0 and 1; looks l)
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_14335a520;

extern "C" void sub_1417bfa60() {
    NiRefObject* p = (NiRefObject*)DAT_14335a520;
    if (p) {
        if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
            ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
            if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
                p->DeleteThis();
        }
    }
}
