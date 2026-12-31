// name: GRefCountBase::`scalar deleting destructor'_140de7ba0  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees 0x10 bytes)
// sub_140de7ba0: init this via sub_140cf3100; if flags&1, dispatch global vfunc+0x60 (or sub_141177a80(this,0x10) when flags&4).
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140de7ba0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de7ba0_a1;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140de7ba0(Opaque_140de7ba0_a1** self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x10);
    return (void**)self;
}
