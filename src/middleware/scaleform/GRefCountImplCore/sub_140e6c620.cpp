// name: GSubImageInfo::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.793; declared void * GSubImageInfo::`scalar deleting destructor'(unsigned int))
// Drops the image that this one is a part of, and frees the object's memory if the flags ask for it.
#include "types/GSubImageInfo.h"
#include "gfx_object.h"
#include "global_names.h"

extern "C" char DAT_141a3fbf0[];  // vtable of GImageInfoBase

extern "C" GSubImageInfo* sub_140e6c620(GSubImageInfo* self, unsigned flags) {
    gfx::ReleaseLocal(self->pBaseImage);
    self->__vftable_10 = GTexture_ChangeHandler_vftable;
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, 0x30);
    return self;
}
