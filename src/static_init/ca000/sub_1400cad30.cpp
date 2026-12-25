// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 14325a6d0 from "Misc")
// sub_1400cad30 -- e20b static-init thunk (family A). desc=rdata desc_1418172cc.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b04f0(void);
extern "C" char DAT_14325a6d0[];
extern "C" char desc_1418172cc[];

extern "C" void sub_1400cad30(void) {
  BSFixedString_ctor_b0f90(DAT_14325a6d0, desc_1418172cc);
  atexit((void (*)(void))dtor_1417b04f0);
}
