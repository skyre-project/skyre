// name: StaticInit_BSFixedString_1431eca00  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178bb70; used by BGSProcedureUseWeapon::InitSDM sub_1404918b0)
// sub_140085060 -- static-initializer thunk (null descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178bb70(void);
extern "C" char DAT_1431eca00[];

extern "C" void sub_140085060(void) {
  BSFixedString_ctor_b0f90(BGSProcedureTyped_kProcedureUseWeaponParamTypes_ProcedureTypeName, nullptr);
  atexit(dtor_14178bb70);
}
