// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 14325a680 from "Favorites")
// sub_1400cac70 -- e20b static-init thunk (family A). desc=rdata desc_141817278.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b04a0(void);
extern "C" char DAT_14325a680[];
extern "C" char desc_141817278[];

extern "C" void sub_1400cac70(void) {
  BSFixedString_ctor_b0f90(DAT_14325a680, desc_141817278);
  atexit((void (*)(void))dtor_1417b04a0);
}
