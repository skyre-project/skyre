// name: FixedString_Loc_Init  // src: EXE (constructs the BSFixedString at 1431e0190 from "Loc")
// sub_14001efa0 -- static-initializer thunk: run the global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family, identical body; only the addresses/literal differ.
// (see src/e7b/tricks.md)
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174b160(void);
extern "C" char DAT_1431e0190[];
extern "C" char DAT_141855ff8[];

extern "C" void sub_14001efa0(void) {
  BSFixedString_ctor_b0f90(BGSLocAlias_Type, DAT_141855ff8);
  atexit(dtor_14174b160);
}
