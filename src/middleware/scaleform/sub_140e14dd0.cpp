// name: GMutex::TryLock  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.917; declared bool GMutex::TryLock(void))
// Poll the handle at obj->+0x20 with a zero timeout; on signalled, bump the counter at +0xC and return true.
#include "types/GMutex.h"
#include <windows.h>

namespace {
// Struct_140e14dd0_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e14dd0_v1 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_140e14dd0_v1) == 0x10, "Struct_140e14dd0_v1 layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140e14dd0(GMutex* self /* src: GUESS (medium) */) {
    Struct_140e14dd0_v1* impl = (Struct_140e14dd0_v1*)self->pImpl;
    if (WaitForSingleObject((HANDLE)impl->unk00, 0))
        return 0;
    ++impl->unk0C;
    return 1;
}
