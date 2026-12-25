// name: FixedString_ZPrePassRegistering_Init  // src: EXE (constructs the BSFixedString at 14333aeb0 from "ZPrePassRegistering")
// sub_1400efdf0 -- e21b static-init thunk (family A). desc=rdata desc_1417f0b08.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b55e0(void);
extern "C" char DAT_14333aeb0[];
extern "C" char desc_1417f0b08[];

extern "C" void sub_1400efdf0(void) {
  BSFixedString_ctor_b0f90(DAT_14333aeb0, desc_1417f0b08);
  atexit((void (*)(void))dtor_1417b55e0);
}
