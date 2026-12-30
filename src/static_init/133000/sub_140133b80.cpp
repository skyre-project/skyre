// name: UI_DialogMessage::~UI_DialogMessage  // src: GUESS (confidence: high) (scalar deleting dtor; sets vtable DAT_141b5a1e8, calls base dtor, frees 0xB0 bytes when a2&1)
// UI_DialogMessage scalar deleting destructor (size 0xB0 free when a2&1).
#include "types/UI_Dialog.h"
#include "types/UI_DialogMessage.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b5a1e8[];
extern "C" void* DAT_14369acd8;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void** sub_140133b80(UI_DialogMessage* self, char freeFlag /* src: GUESS (medium) */) {
    g_UI_DialogMessage_dtor_pUI_DialogMessage = 0;
    *((void**)self) = (void*)UI_DialogMessage_vftable;
    self->Destruct();
    if ((freeFlag & 1) != 0)
        operator_delete_sized((void*)((void**)self), 0xb0u);
    return ((void**)self);
}
