// name: ISEntry::~ISEntry  // src: GUESS (confidence: medium) (sets vftable, calls base dtor sub_1415e7980, conditionally frees 0x88-byte object via bit0 of flag)
// ISEntry scalar deleting dtor: set vftable, base dtor, optional sized free (0x88) when bit0 of flags set.
#include "types/UI_element.h"
#include "types/ISEntry.h"
#include "global_names.h"
extern "C" char DAT_141b58190[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_140118ee0(ISEntry* entry /* src: GUESS (medium) */, unsigned deleteFlag /* src: GUESS (medium) */) {
  *(void**)entry = ISEntry_vftable;
  entry->Destruct();
  if (deleteFlag & 1)
    operator_delete_sized((void*)entry, 0x88);
  return ((void*)entry);
}
