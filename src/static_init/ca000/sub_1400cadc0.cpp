// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 14325a728 from "SortABC")
// sub_1400cadc0 -- e20b static-init thunk (family A). desc=rdata desc_141817350.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0530(void);
extern "C" char DAT_14325a728[];
extern "C" char desc_141817350[];

extern "C" void sub_1400cadc0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a728, desc_141817350);
  atexit((void (*)(void))dtor_1417b0530);
}
