// name: DeletingDestructor_E8  // src: GUESS (confidence: low) (calls base dtor, then conditionally sized-deletes object of size 0xE8 when flag bit 1 set)
// sub_140138e80: base dtor on this, then if (flags & 1) sized-delete(this, 0xE8); returns this.
#include "types/UI_Text2.h"
extern "C" void UI_Text_dtor_088d0(UI_Text2*);  // 1416088d0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_140138e80(UI_Text2* self, char a2) {
    UI_Text_dtor_088d0(self);
    if ((a2 & 1) != 0)
        operator_delete_sized((void*)self, 0xe8);
    return (void*)self;
}
