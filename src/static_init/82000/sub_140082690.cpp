// name: StaticInit_BGSProcedureForceGreet_BSFixedString_1431ec700  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178b4f0; used by BGSProcedureForceGreet::CreateExecState sub_140472c60)
// sub_140082690 -- static-initializer thunk (null descriptor (xor edx,edx)): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b4f0(void);
extern "C" char DAT_1431ec700[];

extern "C" void sub_140082690(void) {
  BSFixedString_ctor_b0f90(BGSTypedItem_IProcedureTreeExecState_TypeName, nullptr);
  atexit(dtor_14178b4f0);
}
