// name: GFxFunctionHandler::~GFxFunctionHandler  // src: COMMONLIB (vtable slot 0x0: virtual ~GFxFunctionHandler() = default)
// The deleting destructor: nothing to destroy but the base classes; frees the memory if the flags ask for it.
#include "types/GFxFunctionHandler.h"
#include "gfx_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418ef260[];  // vtable of GFxState

extern "C" GFxFunctionHandler* sub_14057b3d0(GFxFunctionHandler* self, unsigned flags) noexcept {
    self->__vftable = GFxFunctionHandler_vftable;
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, 0x10);
    return self;
}
