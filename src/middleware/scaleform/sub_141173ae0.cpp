// name: GFxImageLoader::~GFxImageLoader  // src: COMMONLIB (vtable slot 0x0: virtual ~GFxImageLoader())
// The deleting destructor: nothing to destroy but the base classes; frees the memory if the flags ask for it.
#include "types/GFxImageLoader.h"
#include "gfx_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a9a998[];  // vtable of GFxState

extern "C" GFxImageLoader* sub_141173ae0(GFxImageLoader* self, unsigned flags) noexcept {
    self->__vftable = GFxState_vftable;
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, 0x18);
    return self;
}
