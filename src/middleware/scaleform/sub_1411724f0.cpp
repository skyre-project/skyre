// name: GFxTranslator::~GFxTranslator  // src: COMMONLIB (vtable slot 0x0: ~GFxTranslator() override = default)
// The deleting destructor: nothing to destroy but the base classes; frees the memory if the flags ask for it.
#include "types/GFxTranslator.h"
#include "gfx_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a9a998[];  // vtable of GFxState

extern "C" GFxTranslator* sub_1411724f0(GFxTranslator* self, unsigned flags) noexcept {
    self->__vftable = GFxState_vftable;
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, 0x20);
    return self;
}
