// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 14325a6a0 from "Potions")
// sub_1400cad60 -- e20b static-init thunk (family A). desc=rdata desc_141817298.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0500(void);
extern "C" char DAT_14325a6a0[];
extern "C" char desc_141817298[];

extern "C" void sub_1400cad60(void) {
  BSFixedString_ctor_b0f90(DAT_14325a6a0, desc_141817298);
  atexit((void (*)(void))dtor_1417b0500);
}
