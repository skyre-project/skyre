// name: BGSDualCastData::~BGSDualCastData  // src: GUESS (confidence: low) (sets vptr to a class table, calls base stub, then tail-calls a helper on this; dtor shape)
// sub_140146e00: BGSDualCastData-style dtor: set vptr, call base stub, tail-call sub_140276980(this).
#include "types/BGSDualCastData.h"
#include "global_names.h"
extern "C" char DAT_1417dfd20[];
extern "C" void TESForm_ClearData();  // 1401e36b0
extern "C" void TESObject_dtor_76980(void** a);  // 140276980

extern "C" void sub_140146e00(BGSDualCastData* self) {
  try {
    *((void**)self) = (void*)BGSDualCastData_vftable;
    TESForm_ClearData();
    return TESObject_dtor_76980((void**)self);
  } catch (...) {
    throw;
  }
}
