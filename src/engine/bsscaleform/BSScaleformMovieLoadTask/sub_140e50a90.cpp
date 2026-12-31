#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_140e50a90_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e50a90_self;
// name: Destruct_140e50a90  // src: GUESS (confidence: low) (Scalar deleting-destructor shape: base cleanup, then frees self when flags&1 and returns self)
// Scalar deleting destructor: flags&1 frees self; flags&4 hands the release to the global manager instead.

extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e50a90(Opaque_140e50a90_self* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    gfx::FinishDelete(self, flags, 0x10);
    return self;
}
