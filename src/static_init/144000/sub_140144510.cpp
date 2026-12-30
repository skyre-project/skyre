// name: UI_tag::~UI_tag  // src: GUESS (confidence: high) (sets UI_tag vtable, calls base dtor sub_1415e7980, frees 0x68 bytes when a2&1)
// UI_tag scalar deleting destructor: set vptr, base dtor, free if flags&1 (size 0x68)
#include "types/UI_element.h"
#include "types/UI_tag.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b5b998[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_140144510(UI_tag* self /* src: GUESS (medium) */, char freeFlag /* src: GUESS (medium) */) {
    *(void**)self = (void*)UI_tag_vftable;
    self->Destruct();
    if ((freeFlag & 1) != 0)
        operator_delete_sized((void*)self, 0x68);
    return ((void*)self);
}
