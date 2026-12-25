// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 14333aec0 from "ZPrePassAccumSort")
// sub_1400efe50 -- e21b static-init thunk (family A). desc=rdata desc_1417f0b38.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5600(void);
extern "C" char DAT_14333aec0[];
extern "C" char desc_1417f0b38[];

extern "C" void sub_1400efe50(void) {
  BSFixedString_ctor_b0f90(DAT_14333aec0, desc_1417f0b38);
  atexit((void (*)(void))dtor_1417b5600);
}
