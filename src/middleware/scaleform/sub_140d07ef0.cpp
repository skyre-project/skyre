// name: GFxResourceLib::ResourceSlot::IsResolved  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.941; declared bool GFxResourceLib::ResourceSlot::IsResolved(void)const)
#include "types/GFxResourceLib__ResourceSlot.h"
#include <windows.h>

namespace {
// Struct_140d07ef0_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d07ef0_v1 {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d07ef0_v1) == 0x20, "Struct_140d07ef0_v1 layout");
}

extern "C" bool sub_140d07ef0(GFxResourceLib__ResourceSlot* self) {
    Struct_140d07ef0_v1* unk10 = (Struct_140d07ef0_v1*)self->pLib;
    EnterCriticalSection((LPCRITICAL_SECTION)&unk10->lock);
    bool r = self->State != 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&unk10->lock);
    return r;
}
