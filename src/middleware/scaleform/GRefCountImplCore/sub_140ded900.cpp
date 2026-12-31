// name: GRefCountBase::`scalar deleting destructor'_140ded900  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees the object)
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140ded900_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ded900_a1;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

// Destroys object (base cleanup), then frees it per flag bits (bit0: free, bit2: sized free).
extern "C" void** sub_140ded900(Opaque_140ded900_a1** self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x10);
    return (void**)self;
}
