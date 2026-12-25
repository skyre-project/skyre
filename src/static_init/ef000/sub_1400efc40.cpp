// name: FixedString_UDImageSpace_Init  // src: EXE (constructs the BSFixedString at 14333aee8 from "UDImageSpace")
// sub_1400efc40 -- e21b static-init thunk (family A). desc=rdata desc_1417f0ba8.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5550(void);
extern "C" char DAT_14333aee8[];
extern "C" char desc_1417f0ba8[];

extern "C" void sub_1400efc40(void) {
  BSFixedString_ctor_b0f90(DAT_14333aee8, desc_1417f0ba8);
  atexit((void (*)(void))dtor_1417b5550);
}
