// name: GRefCountBase::`scalar deleting destructor'_140d1d070  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees the object through the Scaleform heap)
// sub_140d1d070: post-init helper; calls sub_140cf3100(p), then vtable[0x60] on DAT_143275ae0 or sub_141177a80(p,0x10) by flags; returns p.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d1d070_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d1d070_a1;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d1d070(Opaque_140d1d070_a1* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete(self, flags, 0x10);
    return self;
}
