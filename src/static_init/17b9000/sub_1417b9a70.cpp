// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcounts at +8 and +0xc of a global object, then calls vtable slots 0 and 1 at zero)
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* DAT_143359200;

extern "C" void sub_1417b9a70() {
    NiRefObject* p = (NiRefObject*)DAT_143359200;
    if (p) {
        if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
            ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
            if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
                p->DeleteThis();
        }
    }
}
