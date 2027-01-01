// name: GFxZlibSupport::~GFxZlibSupport  // src: SCALEFORM_SDK (vtable slot 0 of RTTI GFxZlibSupport, the destructor in the GFx 3.3.94 headers' layout)
#include "gfx_delete.h"
#include "types/GFxZlibSupport.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" char DAT_141a9a998[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_141172560(GFxZlibSupport* self /* src: SCALEFORM_SDK (the destructor's class: Include layout, sizeof = the freed size) */, unsigned flags) noexcept {
    self->__vftable = GFxState_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete(self, flags, 0x18);
    return self;
}
