// name: FixedString_SkinnedDecal_Init  // src: EXE (constructs the BSFixedString at 1431ecb40 from "SkinnedDecal")
// sub_140087560 -- static-initializer thunk (string descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178d180(void);
extern "C" char DAT_1431ecb40[];

extern "C" void sub_140087560(void) {
  BSFixedString_ctor_b0f90(g_strSkinnedDecal, "SkinnedDecal");
  atexit(dtor_14178d180);
}
