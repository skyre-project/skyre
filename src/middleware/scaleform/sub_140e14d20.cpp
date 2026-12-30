// name: GMutex::TryAcquire  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.917; declared bool GMutex::TryAcquire(void))
// sub_140e14d20: if WaitForSingleObject(*(*(a1+8)), 0) == WAIT_OBJECT_0, bump *(obj+0xC) and return 1; else 0.
#include "types/GMutex.h"
#include <windows.h>

namespace {
// Struct_140e14d20_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e14d20_v1 {
    unsigned long long mutexHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int lockCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e14d20_v1) == 0x10, "Struct_140e14d20_v1 layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140e14d20(GMutex* self /* src: GUESS (medium) */) {
    Struct_140e14d20_v1* refCount = (Struct_140e14d20_v1*)self->RefCount;
    if (WaitForSingleObject((HANDLE)refCount->mutexHandle, 0))
        return 0;
    ++refCount->lockCount;
    return 1;
}
