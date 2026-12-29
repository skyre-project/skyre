// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 14325a6d8 from "~All")
// sub_1400caa70 -- static-initializer thunk: init(&DAT_14325a6d8, arg); atexit(dtor_1417b03c0).
// Template family e19b (A). VA 0x1400caa70, size 39; data-pointer descriptor &DAT_1418172d4.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b03c0(void);
extern "C" char DAT_14325a6d8[];
extern "C" char DAT_1418172d4[];

extern "C" void sub_1400caa70(void) {
  BSFixedString_ctor_b0f90(DAT_14325a6d8, str_All_2);
  atexit((void (*)(void))dtor_1417b03c0);
}
