// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 14325a700 from "~Food")
// sub_1400cab00 -- e20b static-init thunk (family A). desc=rdata desc_14181731c.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b03f0(void);
extern "C" char DAT_14325a700[];
extern "C" char desc_14181731c[];

extern "C" void sub_1400cab00(void) {
  BSFixedString_ctor_b0f90(DAT_14325a700, desc_14181731c);
  atexit((void (*)(void))dtor_1417b03f0);
}
