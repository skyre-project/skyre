// name: FixedString_Ref_Init  // src: EXE (constructs the BSFixedString at 1431e0290 from "Ref")
// sub_14001f470 -- static-initializer thunk: run the global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family, identical body; only the addresses/literal differ.
// (see src/e7b/tricks.md)
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174b640(void);
extern "C" char DAT_1431e0290[];
extern "C" char DAT_141858358[];

extern "C" void sub_14001f470(void) {
  BSFixedString_ctor_b0f90(g_strRef, DAT_141858358);
  atexit(dtor_14174b640);
}
