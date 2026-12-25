// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 1431e0730 from "Menu")
// sub_140021580 -- static-initializer thunk: run the global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family, identical body; only the addresses/literal differ.
// (see src/e7b/tricks.md)
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14174c850(void);
extern "C" char DAT_1431e0730[];
extern "C" char DAT_1417f0de4[];

extern "C" void sub_140021580(void) {
  BSFixedString_ctor_b0f90(DAT_1431e0730, str_Menu);
  atexit(dtor_14174c850);
}
