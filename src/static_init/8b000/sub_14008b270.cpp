// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 1432034d8 from "Menu")
// sub_14008b270 -- static-initializer thunk (data descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e750(void);
extern "C" char DAT_1432034d8[];
extern "C" char DAT_1417f0de4[];

extern "C" void sub_14008b270(void) {
  BSFixedString_ctor_b0f90(DAT_1432034d8, str_Menu);
  atexit(dtor_14178e750);
}
