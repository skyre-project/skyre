// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 14333aec8 from "ZPrePass1stPerson")
// sub_1400efdc0 -- e21b static-init thunk (family A). desc=rdata desc_1417f0b50.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b55d0(void);
extern "C" char DAT_14333aec8[];
extern "C" char desc_1417f0b50[];

extern "C" void sub_1400efdc0(void) {
  BSFixedString_ctor_b0f90(DAT_14333aec8, desc_1417f0b50);
  atexit((void (*)(void))dtor_1417b55d0);
}
