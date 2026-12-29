#include "global_names.h"
// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 1431e0d10 from "Swap")
// sub_140024320 -- static-initializer thunk (data-pointer descriptor): run the global's init helper, then
// register the global's atexit destructor. Template family (see tricks.md).
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174e330(void);
extern "C" char DAT_1431e0d10[];
extern "C" char DAT_1417f0dcc[];

extern "C" void sub_140024320(void) {
  BSFixedString_ctor_b0f90(DAT_1431e0d10, str_Swap);
  atexit(dtor_14174e330);
}
