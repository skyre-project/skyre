// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 14325a688 from "All")
// sub_1400ca9e0 -- static-initializer thunk: init(&DAT_14325a688, arg); atexit(dtor_1417b0390).
// Template family e19b (A). VA 0x1400ca9e0, size 39; data-pointer descriptor &DAT_141817284.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0390(void);
extern "C" char DAT_14325a688[];
extern "C" char DAT_141817284[];

extern "C" void sub_1400ca9e0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a688, str_All);
  atexit((void (*)(void))dtor_1417b0390);
}
