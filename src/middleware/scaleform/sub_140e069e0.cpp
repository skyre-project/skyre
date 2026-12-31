// name: GRefCountBase::`scalar deleting destructor'_140e069e0  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees the object)
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140e069e0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e069e0_a1;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

// Conditional release/dispatch on flag bits (bit0: act, bit2: direct vs. global-vtable path); returns this.
extern "C" void** sub_140e069e0(Opaque_140e069e0_a1** self, unsigned flags) {
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x10);
    return (void**)self;
}
