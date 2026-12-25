// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 14333aeb8 from "ZPrePassAccumReg")
// sub_1400efe20 -- e21b static-init thunk (family A). desc=rdata desc_1417f0b20.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b55f0(void);
extern "C" char DAT_14333aeb8[];
extern "C" char desc_1417f0b20[];

extern "C" void sub_1400efe20(void) {
  BSFixedString_ctor_b0f90(DAT_14333aeb8, desc_1417f0b20);
  atexit((void (*)(void))dtor_1417b55f0);
}
