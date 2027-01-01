// name: DescriptionBox::~DescriptionBox  // src: GUESS (confidence: medium) (calls base dtor sub_1415e7980, conditionally frees 0xf8-byte self, returns this)
// sub_14012dd70: deleting-destructor thunk (base dtor, then optional sized delete of 0xf8 bytes); returns this
#include "types/UI_element.h"
#include "types/DescriptionBox.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_14012dd70(DescriptionBox* self, unsigned flags) {
    self->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized((void*)self, 0xf8u);
    return (void*)self;
}
