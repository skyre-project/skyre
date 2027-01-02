// name: GFxFileOpenerBase::~GFxFileOpenerBase  // src: SCALEFORM_SDK (vtable slot 0 of RTTI GFxFileOpenerBase, the destructor in the GFx 3.3.94 headers' layout)
// Destroys the object, which has no members of its own.
#include "types/GFxFileOpenerBase.h"
#include "gfx_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a9a998[];  // vtable of GFxState
extern "C" void operator_delete_sized(void* block, size_t size);  // 1415a743c: the C++ library's operator delete

extern "C" GFxFileOpenerBase* sub_141175720(GFxFileOpenerBase* self, unsigned flags) noexcept {
    self->__vftable = GFxState_vftable;
    GRefCountImplCore_dtor_f3100(self);
    if (flags & gfx::kFreeBlock) {
        if (!(flags & gfx::kOperatorDelete))
            gfx::Free(self);
        else
            operator_delete_sized(self, 0x18);
    }
    return self;
}
