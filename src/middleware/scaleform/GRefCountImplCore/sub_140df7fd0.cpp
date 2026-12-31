// name: GFxLoadStates::`scalar deleting destructor'_140df7fd0  // src: GUESS (confidence: medium) (runs the destructor and by the flags frees the object)
// sub_140df7fd0: deleting-dtor thunk (base dtor, then flag-selected free path), returns this
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140df7fd0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140df7fd0_a1;
extern "C" void GFxLoadStates_dtor(void* p);  // 140df7ab0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140df7fd0(Opaque_140df7fd0_a1* self, unsigned flags) {
    GFxLoadStates_dtor(self);
    gfx::FinishDelete(self, flags, 0x98);
    return self;
}
