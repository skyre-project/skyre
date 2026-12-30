// name: UI_image::~UI_image  // src: GUESS (confidence: medium) (sets vptr, calls base dtor sub_1415e7980, frees 0xB8 bytes when a2 bit0 set)
#include "types/UI_element.h"
#include "types/UI_image.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b5a000[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// UI_image scalar deleting destructor: reset vptr, base dtor, optional free (size 0xB8).
extern "C" void* sub_140133030(UI_image* self, char freeFlag /* src: GUESS (medium) */) {
    *((void**)self) = UI_image_vftable;
    self->UI_element::Destruct();
    if ((freeFlag & 1) != 0)
        operator_delete_sized((void*)((void**)self), 0xb8u);
    return ((void**)self);
}
