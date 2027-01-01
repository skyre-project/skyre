// name: ArrowScroller::~ArrowScroller  // src: GUESS (confidence: high) (sets vtable to ArrowScroller's, calls base dtor, frees 0x90 bytes when flags&1)
// ArrowScroller scalar deleting destructor (sub_14012e590)
#include "types/UI_element.h"
#include "types/ArrowScroller.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b59b80[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_14012e590(ArrowScroller* self, unsigned flags) {
  *((void**)self) = (void*)ArrowScroller_vftable;
  self->Destruct();
  if (flags & 1)
    operator_delete_sized((void**)self, 0x90);
  return ((void**)self);
}
