// name: ReleaseSmartPointers  // src: GUESS (confidence: low) (decrements a shared-pointer control block at +0x40 use then weak count, then releases two other smar)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1405f39b0_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f39b0_ctrl {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int strongCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f39b0_ctrl) == 0x10, "Struct_1405f39b0_ctrl layout");
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0

extern "C" void sub_1405f39b0(__int64* self /* src: GUESS (medium) */) {
    volatile Struct_1405f39b0_ctrl* ctrl = (Struct_1405f39b0_ctrl*)self[8];  // src: GUESS (medium) refcount block at +0x40
    if (ctrl) {
        // Last strong ref drops the object (vtbl slot 0), then the weak count is released (slot 1).
        if (_InterlockedExchangeAdd((volatile long*)&ctrl->strongCount, -1) == 1) {
            (*(void (**)(void*))(*(char**)ctrl))((void*)ctrl);
            if (_InterlockedExchangeAdd((volatile long*)&ctrl->weakCount, -1) == 1)
                ((NiRefObject*)ctrl)->DeleteThis();
        }
    }
    FreeBlockAndNull(self + 5);
    return FreeBlockAndNull(self + 1);
}
