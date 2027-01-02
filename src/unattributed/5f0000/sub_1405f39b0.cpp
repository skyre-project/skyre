// name: ReleaseSmartPointers  // src: GUESS (confidence: low) (decrements a shared-pointer control block at +0x40 use then weak count, then releases two other smar)
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0

extern "C" void sub_1405f39b0(__int64* self /* src: GUESS (medium) */) {
    volatile NiRefObject* ctrl = (NiRefObject*)self[8];  // src: GUESS (medium) refcount block at +0x40
    if (ctrl) {
        // Last strong ref drops the object (vtbl slot 0), then the weak count is released (slot 1).
        if (_InterlockedExchangeAdd((volatile long*)&ctrl->_refCount, -1) == 1) {
            (*(void (**)(void*))(*(char**)ctrl))((void*)ctrl);
            if (_InterlockedExchangeAdd((volatile long*)&ctrl->unk0C, -1) == 1)
                ((NiRefObject*)ctrl)->DeleteThis();
        }
    }
    FreeBlockAndNull(self + 5);
    return FreeBlockAndNull(self + 1);
}
