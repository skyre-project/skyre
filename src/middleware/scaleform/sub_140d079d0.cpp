// name: GFxResourceLib::ResourceSlot::CancelResolve  // src: SCALEFORM_SDK (called from a matched function 0.980, 2 matched callees agree; declared void GFxResourceLib::ResourceSlot::CancelResolve(char const *))
// sub_140d079d0 -- mark resource slot failed/loaded: under the owner cache lock, set state=2, run sub_140cfd440 on the
// completion member, remove this slot's key from the owner map and signal the waiters (sub_140d76740).
#include "types/GFxResourceWeakLib.h"
#include "types/GFxResourceLib__ResourceSlot.h"

namespace {
// Struct_140d079d0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d079d0_unk10 {
    unsigned char _pad_0[0x40];
    unsigned char doneEvent[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d079d0_unk10) == 0x48, "Struct_140d079d0_unk10 layout");
}
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" void BSFixedString_Set(void*, void*);  // 140cfd440
extern "C" void GHashSetBase_RemoveAlt(void*, void*);  // 140d064a0
extern "C" void GEvent_SetEvent(void*);  // 140d76740
extern "C" void sub_140d079d0(GFxResourceLib__ResourceSlot* self, void* arg) {
    GFxResourceWeakLib* owner = self->pLib;
    EnterCriticalSection(&owner->lock);
    self->State = 2;
    BSFixedString_Set(&self->ErrorMessage, arg);
    GHashSetBase_RemoveAlt(&self->pLib->unk40, &self->Key_pKeyInterface);
    GEvent_SetEvent(((Struct_140d079d0_unk10*)self)->doneEvent);
    LeaveCriticalSection(&owner->lock);
}
