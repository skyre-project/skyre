#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: BSScaleform_InitWithFlags  // src: GUESS (confidence: low) (calls init on a1, then branches on bit flags to a global vfunc or sub_141177a80, returns a1)
// sub_140e5a150: init a1 via sub_140cf3100, then flag-dispatch (vfunc 0x60 on DAT_143275ae0 or sub_141177a80(a1,0x10)); returns a1.
extern "C" void GRefCountImplCore_dtor_f3100(void** a) throw(...);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e5a150(void** obj /* src: GUESS (medium) (returned unchanged, passed to init) */, unsigned flags /* src: GUESS (medium) (bit flags tested with & 1 and & 4) */) {
    GRefCountImplCore_dtor_f3100(obj);  // src: GUESS (low)
    // bit 0 selects the dispatch path; bit 2 picks the global vfunc over the direct call
    gfx::FinishDelete(obj, flags, 0x10);
    return obj;
}
