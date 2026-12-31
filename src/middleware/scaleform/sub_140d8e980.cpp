// name: GFxEditTextCharacter::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxEditTextCharacter's vtable 141a2fd20 in the GFx 3.3.94 library)
// sub_140d8e980: call sub_140d8e180(a1); if flag bit0 set, either vcall slot 0x60 on the global object (bit2 clear) or sub_141177a80(a1,0x1c0); returns a1.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d8e980_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d8e980_a1;
extern "C" void GFxEditTextCharacter_dtor(void*);  // 140d8e180
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d8e980(Opaque_140d8e980_a1* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GFxEditTextCharacter_dtor(self);
    gfx::FinishDelete(self, flags, 0x1c0);
    return self;
}
