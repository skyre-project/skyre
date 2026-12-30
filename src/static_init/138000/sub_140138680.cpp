// name: ScalarDeletingDtor_A8  // src: GUESS (confidence: medium) (calls a destructor on this, then frees 0xA8-byte object when flag bit 1 is set)
// sub_140138680: calls sub_141607f20(this); if (flags & 1) sub_1415a743c(this, 0xa8); returns this.
#include "types/UI_Dialog.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_140138680(UI_Dialog* self /* src: GUESS (medium) */, char freeFlag /* src: GUESS (medium) */) {
    self->Destruct();
    if ((freeFlag & 1) != 0)
        operator_delete_sized((void*)self, 0xa8);
    return ((void*)self);
}
