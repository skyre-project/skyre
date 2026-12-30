// name: UI_Text3::~UI_Text3  // src: GUESS (confidence: high) (stores vtable, calls base dtor sub_1415f4d50, conditionally frees 0xf8-byte object)
// sub_14012db40: UI_Text3 scalar deleting destructor (vtable store, base dtor, optional sized delete 0xf8)
#include "types/UI_Text3.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b599b8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void** sub_14012db40(UI_Text3* self, char freeFlag /* src: GUESS (medium) */) {
    *((void**)self) = (void*)UI_Text3_vftable;
    self->Destruct_1415f4d50();
    if ((freeFlag & 1) != 0)
        operator_delete_sized((void*)((void**)self), 0xf8);
    return ((void**)self);
}
