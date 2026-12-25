// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 14325a628 from "Swap")
// sub_1400ca310 -- static-initializer thunk: init(&DAT_14325a628, arg); atexit(dtor_1417b0020).
// Template family e19b (A). VA 0x1400ca310, size 39; data-pointer descriptor &DAT_1417f0dcc.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0020(void);
extern "C" char DAT_14325a628[];
extern "C" char DAT_1417f0dcc[];

extern "C" void sub_1400ca310(void) {
  BSFixedString_ctor_b0f90(DAT_14325a628, DAT_1417f0dcc);
  atexit((void (*)(void))dtor_1417b0020);
}
