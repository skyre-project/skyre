// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 14325a720 from "~Misc")
// sub_1400cab90 -- e20b static-init thunk (family A). desc=rdata desc_141817348.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0420(void);
extern "C" char DAT_14325a720[];
extern "C" char desc_141817348[];

extern "C" void sub_1400cab90(void) {
  BSFixedString_ctor_b0f90(DAT_14325a720, desc_141817348);
  atexit((void (*)(void))dtor_1417b0420);
}
