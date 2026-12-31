#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: BSScaleformObject::~BSScaleformObject  // src: GUESS (confidence: low) (always runs a base teardown, then flag bit0 frees via a global manager vtable or a sized free, so it)
// Conditional init/dispatch helper: always calls sub_140cf3100(a1); flag bit0 dispatches via global vtable+0x60 or sub_141177a80(a1,0x10) when bit2 set; returns a1.
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e5a030(void** target /* src: GUESS (low) */, unsigned flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(target);  // src: GUESS (low)
    gfx::FinishDelete(target, flags, 0x10);
    return target;
}
