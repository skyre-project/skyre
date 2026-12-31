// name: GRefCountBaseWeakSupport::`scalar deleting destructor'_140d30d90  // src: GUESS (confidence: medium) (runs GRefCountWeakSupportImpl's destructor and by the flags frees the object)
// sub_140d30d90: flag-dispatch on a2 (bit0 -> vcall+0x60 on global / bit2 -> sub_141177a80(a1,0x18)); returns a1
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d30d90_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d30d90_a1;
extern "C" void GRefCountWeakSupportImpl_dtor(void*);  // 140cf3110
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d30d90(Opaque_140d30d90_a1* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GRefCountWeakSupportImpl_dtor(self);
    gfx::FinishDelete(self, flags, 0x18);
    return self;
}
