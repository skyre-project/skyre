// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 14333af58 from "Wait1stPerson")
// sub_1400efd00 -- e21b static-init thunk (family A). desc=rdata desc_1417f0c98.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5590(void);
extern "C" char DAT_14333af58[];
extern "C" char desc_1417f0c98[];

extern "C" void sub_1400efd00(void) {
  BSFixedString_ctor_b0f90(DAT_14333af58, desc_1417f0c98);
  atexit((void (*)(void))dtor_1417b5590);
}
