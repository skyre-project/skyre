// name: UI_bar::~UI_bar  // src: GUESS (confidence: medium) (sets vtable, calls base dtor sub_1415e7980, conditional sized free of 0x68 bytes)
// UI_bar scalar deleting dtor: set vftable, base dtor sub_1415e7980, conditional sized free (0x68).
#include "types/UI_element.h"
#include "types/UI_bar.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b5aaf0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_140138640(UI_bar* self, char freeFlag /* src: GUESS (medium) */) {
  *((void**)self) = UI_bar_vftable;
  self->Destruct();
  if ((freeFlag & 1) != 0)
    operator_delete_sized((void**)self, 0x68);
  return ((void**)self);
}
