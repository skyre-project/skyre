// name: FixedString_Location_Init  // src: EXE (constructs the BSFixedString at 1431e91b0 from "Location")
// sub_140081f10 -- static-initializer thunk (string-literal descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b080(void);
extern "C" char DAT_1431e91b0[];

extern "C" void sub_140081f10(void) {
  BSFixedString_ctor_b0f90(kPackageDataLocationTypeName, "Location");
  atexit(dtor_14178b080);
}
