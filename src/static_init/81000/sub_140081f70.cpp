// name: FixedString_Ref_Init  // src: EXE (constructs the BSFixedString at 1431e9190 from "Ref")
// sub_140081f70 -- static-initializer thunk (data-pointer descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b0a0(void);
extern "C" char DAT_1431e9190[];
extern "C" char DAT_141858358[];

extern "C" void sub_140081f70(void) {
  BSFixedString_ctor_b0f90(kPackageDataRefTypeName, DAT_141858358);
  atexit(dtor_14178b0a0);
}
