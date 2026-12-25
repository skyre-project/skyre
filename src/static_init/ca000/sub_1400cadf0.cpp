// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 14325a738 from "SortValue")
// sub_1400cadf0 -- e20b static-init thunk (family A). desc=rdata desc_141817368.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0540(void);
extern "C" char DAT_14325a738[];
extern "C" char desc_141817368[];

extern "C" void sub_1400cadf0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a738, desc_141817368);
  atexit((void (*)(void))dtor_1417b0540);
}
