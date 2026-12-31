#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_140e5a580_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5a580_self;
// name: BSScaleformObject::~BSScaleformObject  // src: GUESS (confidence: low) (scalar deleting dtor shape: calls base dtor, frees with size 0x28 or via allocator vtable)
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

// Conditional teardown/dispatch on flag byte a2 (bit0: run, bit2: free-sized vs vcall), returns this.
extern "C" void* sub_140e5a580(Opaque_140e5a580_self* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    gfx::FinishDelete(self, flags, 0x28);
    return self;
}
