// name: FixedString_Int_Init  // src: EXE (constructs the BSFixedString at 1431e91a8 from "Int")
// sub_140081ee0 -- static-initializer thunk (data-pointer descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b070(void);
extern "C" char DAT_1431e91a8[];
extern "C" char DAT_14184574c[];

extern "C" void sub_140081ee0(void) {
  BSFixedString_ctor_b0f90(kPackageDataIntTypeName, DAT_14184574c);
  atexit(dtor_14178b070);
}
