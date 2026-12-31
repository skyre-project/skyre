// name: GRefCountBase::`scalar deleting destructor'_140de7ae0  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees 0x10 bytes)
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140de7ae0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de7ae0_a1;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

// Flag-driven dispatch on a[0] object: base init, then vcall slot 0x60 or helper(a,0x10).
extern "C" void** sub_140de7ae0(Opaque_140de7ae0_a1** self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x10);
    return (void**)self;
}
