// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 14325a6e0 from "~Weapons")
// sub_1400cac20 -- e20b static-init thunk (family A). desc=rdata desc_1418172e0.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0450(void);
extern "C" char DAT_14325a6e0[];
extern "C" char desc_1418172e0[];

extern "C" void sub_1400cac20(void) {
  BSFixedString_ctor_b0f90(DAT_14325a6e0, desc_1418172e0);
  atexit((void (*)(void))dtor_1417b0450);
}
