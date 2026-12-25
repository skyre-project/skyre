// name: FixedString_Bool_Init  // src: EXE (constructs the BSFixedString at 1431e91a0 from "Bool")
// sub_140081e80 -- static-initializer thunk (data-pointer descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b050(void);
extern "C" char DAT_1431e91a0[];
extern "C" char DAT_1418c5008[];

extern "C" void sub_140081e80(void) {
  BSFixedString_ctor_b0f90(kPackageDataBoolTypeName, DAT_1418c5008);
  atexit(dtor_14178b050);
}
