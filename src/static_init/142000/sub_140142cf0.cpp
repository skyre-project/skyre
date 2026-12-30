// name: UI_ScrollingList::~UI_ScrollingList  // src: GUESS (confidence: high) (sets vtable, frees buffer at +0xa0, calls base dtor, conditionally frees self a2&1)
// sub_140142cf0: UI_ScrollingList scalar deleting dtor (frees buffer at +0xa0, base dtor, optional free of this)
#include "types/UI_element.h"
#include "types/UI_ScrollingList.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
extern "C" char DAT_141b5b570[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140142cf0(UI_ScrollingList* self, char freeFlag /* src: GUESS (medium) */) {
  *(void**)self = (void*)UI_ScrollingList_vftable;
  char* entriesBuf = (char*)self->entriesBegin;
  if (entriesBuf) {
    unsigned long long d = ((unsigned long long)self->entriesCapacityEnd - (unsigned long long)entriesBuf) & ~7ULL;
    if (d >= 0x1000) {
      unsigned long long h = *(unsigned long long*)(entriesBuf - 8);
      if ((unsigned long long)(entriesBuf - h - 8) > 0x1F)
        _invalid_parameter_noinfo_noreturn();
      entriesBuf = (char*)h;
    }
    ((void (*)(void*))operator_delete_sized)(entriesBuf);
    self->entriesBegin = 0;
    self->entriesEnd = 0;
    self->entriesCapacityEnd = 0;
  }
  self->UI_element::Destruct();
  if (freeFlag & 1)
    operator_delete_sized((void*)self, 0x100);
  return (void*)self;
}
