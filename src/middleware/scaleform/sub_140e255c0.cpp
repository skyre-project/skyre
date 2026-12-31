// name: GRefCountBase::`scalar deleting destructor'_140e255c0  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees the object)
// sub_140e255c0: call sub_140cf3100(this); if (flags&1) { if (!(flags&4)) virtual[0x60] on global singleton(this) else sub_141177a80(this,0x98) }; return this
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140e255c0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e255c0_a1;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e255c0(Opaque_140e255c0_a1** self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x98);
    return (void**)self;
}
