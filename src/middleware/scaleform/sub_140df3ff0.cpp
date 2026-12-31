// name: GFxLog::~GFxLog  // src: COMMONLIB (vtable slot 0x0: ~GFxLog() override = default)
// Scalar deleting dtor for GFxState/GFxLogBase object; optional virtual release or sized delete by flags.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a9aa38[];
extern "C" char DAT_141a9a998[];

extern "C" void** sub_140df3ff0(void** self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) {
    self[3] = GFxLogBase_GFxLog_vftable;
    *self = GFxState_vftable;
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, deleteFlags, 0x20);
    return self;
}
