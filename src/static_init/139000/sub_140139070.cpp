// name: UI_image2::~UI_image2  // src: GUESS (confidence: high) (sets vptr to class vtable, calls base dtor, conditionally frees 0xB8-byte object)
// UI_image2 scalar deleting destructor: set vptr, base dtor, optional sized delete(0xB8).
#include "types/UI_element2.h"
#include "types/UI_image2.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b5acd8[];
extern "C" void UI_element2_dtor(UI_element2* self);  // 14160a9a0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_140139070(UI_image2* a1, char freeFlag /* src: GUESS (medium) */) {
    *(char**)a1 = UI_image2_vftable;
    UI_element2_dtor((UI_element2*)a1);
    if ((freeFlag & 1) != 0)
        operator_delete_sized((void*)a1, 0xb8u);
    return ((void*)a1);
}
