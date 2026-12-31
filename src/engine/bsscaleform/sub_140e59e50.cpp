#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: BSScaleformObject::~BSScaleformObject  // src: GUESS (confidence: low) (calls a base dtor, then frees `this` via allocator vtable when flag bit 0 is set; scalar deleting dt)
// sub_140e59e50: call sub_140cf3100(this); if flag&1 { flag&4 ? sub_141177a80(this,16) : vtbl[0x60](DAT_143275ae0,this) }; return this
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e59e50(void** self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    gfx::FinishDelete(self, flags, 0x10);
    return self;
}
