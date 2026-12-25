// name: FixedString_SortWeight_Init  // src: EXE (constructs the BSFixedString at 14325a730 from "SortWeight")
// sub_1400cae20 -- e20b static-init thunk (family A). desc=rdata desc_141817358.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0550(void);
extern "C" char DAT_14325a730[];
extern "C" char desc_141817358[];

extern "C" void sub_1400cae20(void) {
  BSFixedString_ctor_b0f90(DAT_14325a730, desc_141817358);
  atexit((void (*)(void))dtor_1417b0550);
}
