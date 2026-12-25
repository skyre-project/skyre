// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 14325a638 from "Menu")
// sub_1400ca010 -- static-initializer thunk: init(&DAT_14325a638, arg); atexit(dtor_1417aff20).
// Template family e19b (A). VA 0x1400ca010, size 39; data-pointer descriptor &DAT_1417f0de4.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417aff20(void);
extern "C" char DAT_14325a638[];
extern "C" char DAT_1417f0de4[];

extern "C" void sub_1400ca010(void) {
  BSFixedString_ctor_b0f90(DAT_14325a638, str_Menu);
  atexit((void (*)(void))dtor_1417aff20);
}
