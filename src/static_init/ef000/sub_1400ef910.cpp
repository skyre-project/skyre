// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 14333aff8 from "Menu")
// sub_1400ef910 -- e21b static-init thunk (family A). desc=rdata desc_1417f0de4.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5440(void);
extern "C" char DAT_14333aff8[];
extern "C" char desc_1417f0de4[];

extern "C" void sub_1400ef910(void) {
  BSFixedString_ctor_b0f90(DAT_14333aff8, desc_1417f0de4);
  atexit((void (*)(void))dtor_1417b5440);
}
