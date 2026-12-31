// name: GRefCountBase::`scalar deleting destructor'_140e0e590  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees the object)
// sub_140e0e590: post-init helper; calls sub_140cf3100(a1), then conditionally virtual slot 0x60 on DAT_143275ae0 or sub_141177a80(a1,0x10); returns a1.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140e0e590_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e0e590_a1;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e0e590(Opaque_140e0e590_a1** self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x10);
    return (void**)self;
}
