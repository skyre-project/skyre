// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 14325a6c8 from "Keys")
// sub_1400cad00 -- e20b static-init thunk (family A). desc=rdata desc_1418172c4.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b04d0(void);
extern "C" char DAT_14325a6c8[];
extern "C" char desc_1418172c4[];

extern "C" void sub_1400cad00(void) {
  BSFixedString_ctor_b0f90(DAT_14325a6c8, desc_1418172c4);
  atexit((void (*)(void))dtor_1417b04d0);
}
