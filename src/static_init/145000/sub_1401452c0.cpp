// name: UI_listEntry::~UI_listEntry  // src: GUESS (confidence: medium) (sets class vtable, calls base dtor sub_1415e7980, conditionally frees 0x148-byte object)
// UI_listEntry scalar deleting destructor: set vtable, base dtor, conditional sized delete (0x148).
#include "types/UI_element.h"
#include "types/UI_listEntry.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b5bb88[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_1401452c0(UI_listEntry* self, unsigned flags) {
  *((void**)self) = (void*)UI_listEntry_vftable;
  self->Destruct();
  if ((flags & 1) != 0)
    operator_delete_sized((void**)self, 0x148);
  return ((void**)self);
}
