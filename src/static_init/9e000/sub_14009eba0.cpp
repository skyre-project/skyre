// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 1432306f0 from "Menu")
// sub_14009eba0 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1): identical body; only the global, descriptor and dtor
// addresses differ. data-pointer descriptor DAT_1417f0de4.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" void dtor_141797140(void);
extern "C" char DAT_1432306f0[];
extern "C" char DAT_1417f0de4[];

extern "C" void sub_14009eba0(void) {
  BSFixedString_ctor_b0f90(DAT_1432306f0, str_Menu);
  atexit((void(*)(void))dtor_141797140);
}
