// name: GFxLoader::CheckTagLoader  // src: SCALEFORM_SDK (slot 5 of GFxLoader's vtable 141a2a6e0 in the GFx 3.3.94 library)
// sub_140d40920: init a1 via sub_140cf3100; if flags&1 then (flags&4 ? sub_141177a80(a1,0x10) : singleton->vt[0x60](singleton,a1)); return a1.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d40920_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d40920_a1;

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140d40920(Opaque_140d40920_a1** self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x10);
    return (void**)self;
}
