// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 14325a718 from "~Keys")
// sub_1400cab60 -- e20b static-init thunk (family A). desc=rdata desc_141817340.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0410(void);
extern "C" char DAT_14325a718[];
extern "C" char desc_141817340[];

extern "C" void sub_1400cab60(void) {
  BSFixedString_ctor_b0f90(DAT_14325a718, desc_141817340);
  atexit((void (*)(void))dtor_1417b0410);
}
