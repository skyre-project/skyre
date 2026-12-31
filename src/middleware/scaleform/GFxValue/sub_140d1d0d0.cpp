// name: GRefCountBase::`scalar deleting destructor'_140d1d0d0  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees the object through the Scaleform heap)
// sub_140d1d0d0: flag-driven teardown helper; calls base routine, then virtual release or sized free; returns obj.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d1d0d0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d1d0d0_a1;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d1d0d0(Opaque_140d1d0d0_a1* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete(self, flags, 0x10);
    return self;
}
