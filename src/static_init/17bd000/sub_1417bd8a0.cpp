// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vtable[0] at zero, then weak count at +0xc, vtable[1] free; sta)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_143359e58;

extern "C" void sub_1417bd8a0() {
    NiRefObject* obj = (NiRefObject*)DAT_143359e58;  // src: GUESS (confidence: low) (read off the code: obj -> NiRefObject)
    if (obj) {
        if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
            ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)(obj);
            if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1)
                ((NiRefObject*)obj)->DeleteThis();
        }
    }
}
