// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 14325a710 from "~Books")
// sub_1400caad0 -- e20b static-init thunk (family A). desc=rdata desc_141817338.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b03e0(void);
extern "C" char DAT_14325a710[];
extern "C" char desc_141817338[];

extern "C" void sub_1400caad0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a710, desc_141817338);
  atexit((void (*)(void))dtor_1417b03e0);
}
