// name: BGSDualCastData::~BGSDualCastData  // src: COMMONLIB (vtable slot 0x0: ~BGSDualCastData() override)
// BGSDualCastData scalar deleting dtor: set vtable, base/member dtors, optional free(0x60).
#include "types/BGSDualCastData.h"
#include "global_names.h"
extern "C" void TESForm_ClearData(void* self);  // 1401e36b0
extern "C" void TESObject_dtor_76980(void** a);  // 140276980
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417dfd20[];

extern "C" void* sub_1401474f0(BGSDualCastData* self, char freeFlag /* src: GUESS (medium) */) {
  try {
    *((void**)self) = (void*)BGSDualCastData_vftable;
    TESForm_ClearData((void**)self);
    TESObject_dtor_76980((void**)self);
    if ((freeFlag & 1) != 0)
      operator_delete_sized((void**)self, 0x60);
  } catch (...) {
    throw;
  }
  return ((void**)self);
}
