// name: FixedString_ObjectList_Init  // src: EXE (constructs the BSFixedString at 1431e91d0 from "ObjectList")
// sub_140082030 -- static-initializer thunk (string-literal descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178b0d0(void);
extern "C" char DAT_1431e91d0[];

extern "C" void sub_140082030(void) {
  BSFixedString_ctor_b0f90(g_strObjectList, "ObjectList");
  atexit(dtor_14178b0d0);
}
