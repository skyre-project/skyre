// name: FixedString_Float_Init  // src: EXE (constructs the BSFixedString at 1431e9198 from "Float")
// sub_140081eb0 -- static-initializer thunk (string-literal descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b060(void);
extern "C" char DAT_1431e9198[];

extern "C" void sub_140081eb0(void) {
  BSFixedString_ctor_b0f90(kPackageDataFloatTypeName, "Float");
  atexit(dtor_14178b060);
}
