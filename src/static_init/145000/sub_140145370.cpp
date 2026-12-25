// name: UI_listEntry::~UI_listEntry  // src: GUESS (confidence: medium) (sets vptr to UI_listEntry table, calls base dtor, conditionally frees 0x150 bytes)
// sub_140145370: UI_listEntry scalar deleting destructor (vptr set, base dtor, optional sized free)
#include "types/UI_element.h"
#include "types/ViewAllEntry.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b5bb88[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_140145370(ViewAllEntry* a1, char a2) {
  *(void**)a1 = UI_listEntry_vftable;
  a1->Destruct();
  if ((a2 & 1) != 0)
    operator_delete_sized((void*)a1, 0x150);
  return ((void*)a1);
}
