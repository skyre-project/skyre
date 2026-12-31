// name: BSScaleformObject::~BSScaleformObject  // src: GUESS (confidence: low) (Scalar-deleting dtor shape: base dtor call, flag bit 1 frees via sub_141177a80this,16, flag bit 4 un)
// sub_140e59f70: base-ctor/dtor-style helper; conditional virtual dispatch or sub_141177a80(this,16) on flag bits, returns this.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e59f70(void** self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    gfx::FinishDelete(self, flags, 0x10);
    return self;
}
