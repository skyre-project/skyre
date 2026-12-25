// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 14325a6b8 from "Ingredients")
// sub_1400cacd0 -- e20b static-init thunk (family A). desc=rdata desc_1418172b0.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b04c0(void);
extern "C" char DAT_14325a6b8[];
extern "C" char desc_1418172b0[];

extern "C" void sub_1400cacd0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a6b8, desc_1418172b0);
  atexit((void (*)(void))dtor_1417b04c0);
}
