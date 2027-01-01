// name: UIBar::~UIBar  // src: GUESS (confidence: medium) (sets vtable, calls base dtor, conditionally frees 0x78-byte object; comment says UI_bar)
// UI_bar scalar deleting destructor: set vptr, base dtor, conditional sized free (0x78).
#include "types/UI_element.h"
#include "types/UI_topBar.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b5aaf0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_140144080(UI_topBar* self, unsigned flags) {
  *(void**)self = (void*)UI_bar_vftable;
  self->Destruct();
  if (flags & 1)
    operator_delete_sized((void*)self, 0x78);
  return (void*)self;
}
