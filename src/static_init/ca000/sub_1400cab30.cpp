// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 14325a708 from "~Ingredients")
// sub_1400cab30 -- e20b static-init thunk (family A). desc=rdata desc_141817328.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0400(void);
extern "C" char DAT_14325a708[];
extern "C" char desc_141817328[];

extern "C" void sub_1400cab30(void) {
  BSFixedString_ctor_b0f90(DAT_14325a708, desc_141817328);
  atexit((void (*)(void))dtor_1417b0400);
}
