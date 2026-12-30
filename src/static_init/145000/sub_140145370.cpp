// name: UI_listEntry::~UI_listEntry  // src: GUESS (confidence: medium) (sets vptr to UI_listEntry table, calls base dtor, conditionally frees 0x150 bytes)
// sub_140145370: UI_listEntry scalar deleting destructor (vptr set, base dtor, optional sized free)
#include "types/UI_element.h"
#include "types/ViewAllEntry.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b5bb88[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_140145370(ViewAllEntry* self /* src: GUESS (medium) */, char freeFlag /* src: GUESS (medium) */) {
  *(void**)self = UI_listEntry_vftable;
  self->Destruct();
  if ((freeFlag & 1) != 0)
    operator_delete_sized((void*)self, 0x150);
  return ((void*)self);
}
