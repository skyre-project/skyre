// name: GImageInfoBase::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 4 of the class's vtable; sets that vtable again)
// Destroys an image description without data of its own, and frees its memory if the flags ask for it.
#include "types/GImageInfoBase.h"
#include "gfx_object.h"
#include "global_names.h"

extern "C" char DAT_141a3fbf0[];

extern "C" GImageInfoBase* sub_140e6c550(GImageInfoBase* self, unsigned flags) {
    self->unk10 = GTexture_ChangeHandler_vftable;
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, 0x18);
    return self;
}
