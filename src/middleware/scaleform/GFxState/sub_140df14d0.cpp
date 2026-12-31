// name: GRefCountBase::`scalar deleting destructor'_140df14d0  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees the object)
// Dispatches on flag bits of a2 after sub_140cf3100(a1); returns a1.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140df14d0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140df14d0_a1;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140df14d0(Opaque_140df14d0_a1* self, unsigned flags) {
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete(self, flags, 0x10);
    return self;
}
