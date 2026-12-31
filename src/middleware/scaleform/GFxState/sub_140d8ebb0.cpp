// name: GRefCountBase::`scalar deleting destructor'_140d8ebb0  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees 0x30 bytes)
// sub_140d8ebb0: calls sub_140cf3100(a1); if (a2&1) { if (!(a2&4)) vcall[0x60] on DAT_143275ae0 else sub_141177a80(a1,0x30) }; returns a1.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d8ebb0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d8ebb0_a1;

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140d8ebb0(Opaque_140d8ebb0_a1** self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x30);
    return (void**)self;
}
