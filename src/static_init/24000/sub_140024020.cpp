// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 1431e0d20 from "Menu")
// sub_140024020 -- static-initializer thunk (data-pointer descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174e230(void);
extern "C" char DAT_1431e0d20[];
extern "C" char DAT_1417f0de4[];

extern "C" void sub_140024020(void) {
  BSFixedString_ctor_b0f90(DAT_1431e0d20, str_Menu);
  atexit(dtor_14174e230);
}
