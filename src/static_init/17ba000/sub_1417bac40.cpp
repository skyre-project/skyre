// name: ReleaseGlobalSharedPtr  // src: GUESS (confidence: medium) (decrements refcount at +8 and weak count at +0xC of a global, calling vtable destroy and free slots )
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_143359570;

extern "C" void sub_1417bac40() {
    NiRefObject* p = (NiRefObject*)DAT_143359570;
    if (p) {
        if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
            ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
            if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)
                p->DeleteThis();
        }
    }
}
