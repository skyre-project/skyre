// name: `anonymous namespace'::NoMusic::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of BSIMusicType; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1411b45b0: call sub_1403285e0(this); if (flags & 1) sub_1415a743c(this, 0x50) (deleting-dtor thunk); return this.
#include "types/BSIMusicType.h"
#include "types/_A0x67c8711b__NoMusic.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" _A0x67c8711b__NoMusic* sub_1411b45b0(_A0x67c8711b__NoMusic* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    self->Destruct();  // src: GUESS (low)
    // bit 0 requests the deleting destructor path (free storage, size 0x50)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50u);
    return self;  // src: GUESS (low)
}
