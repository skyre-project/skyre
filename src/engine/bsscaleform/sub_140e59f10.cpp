#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: BSScaleformObject::~BSScaleformObject  // src: GUESS (confidence: low) (Scalar deleting dtor shape: runs base cleanup, then frees `self` when flags bit 0 is set)
// Flag bit 0 selects the free path; bit 2 picks between the vtable release and the sized free.
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e59f10(void** self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    gfx::FinishDelete(self, flags, 0x10);
    return self;
}
