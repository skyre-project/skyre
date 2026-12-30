// name: TESFullName::~TESFullName  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_14014c810: scalar deleting destructor (TESFullName -> BaseFormComponent), size 76
#include "types/TESFullName.h"
#include "global_names.h"  // global names
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417e1430[];
extern "C" char DAT_1417df548[];

extern "C" void* sub_14014c810(TESFullName* self, char freeFlag /* src: GUESS (medium) */) {
  *(void**)self = (void*)TESFullName_vftable;
  BSFixedString_Release((clib::BSFixedString*)&self->fullName);
  *(void**)self = (void*)BaseFormComponent_vftable;
  if ((freeFlag & 1) != 0)
    operator_delete_sized((void*)self, 0x10);
  return (void*)self;
}
