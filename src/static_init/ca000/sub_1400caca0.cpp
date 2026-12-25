// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 14325a6b0 from "Food")
// sub_1400caca0 -- e20b static-init thunk (family A). desc=rdata desc_1418172a8.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b04b0(void);
extern "C" char DAT_14325a6b0[];
extern "C" char desc_1418172a8[];

extern "C" void sub_1400caca0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a6b0, desc_1418172a8);
  atexit((void (*)(void))dtor_1417b04b0);
}
