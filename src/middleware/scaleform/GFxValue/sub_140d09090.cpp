// name: GRefCountBase::`scalar deleting destructor'_140d09090  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees the object through the Scaleform heap)
// sub_140d09090: init this via sub_140cf3100; if flag&1, dispatch vtbl+0x60 on global (flag&4==0) or call sub_141177a80(this,0x10).
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d09090_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d09090_a1;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140d09090(Opaque_140d09090_a1** self, unsigned flags) {
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x10);
    return (void**)self;
}
