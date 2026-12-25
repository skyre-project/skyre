// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 14325a6a8 from "Scrolls")
// sub_1400cad90 -- e20b static-init thunk (family A). desc=rdata desc_1418172a0.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0520(void);
extern "C" char DAT_14325a6a8[];
extern "C" char desc_1418172a0[];

extern "C" void sub_1400cad90(void) {
  BSFixedString_ctor_b0f90(DAT_14325a6a8, desc_1418172a0);
  atexit((void (*)(void))dtor_1417b0520);
}
