#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: Destruct_140e50af0  // src: GUESS (confidence: low) (scalar-deleting-destructor shape: base cleanup, bit0 gate, sized free of 0x10 bytes)
// sub_140e50af0: flag-driven post-init dispatch on a1; returns a1.
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e50af0(void** self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    // bit 0 gates the whole dispatch; bit 2 selects which path runs
    gfx::FinishDelete(self, flags, 0x10);
    return self;
}
