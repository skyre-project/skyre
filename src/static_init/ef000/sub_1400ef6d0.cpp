// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 14333aef0 from "DrawWorldInit")
// sub_1400ef6d0 -- e21b static-init thunk (family A). desc=rdata desc_1417f0bb8.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5380(void);
extern "C" char DAT_14333aef0[];
extern "C" char desc_1417f0bb8[];

extern "C" void sub_1400ef6d0(void) {
  BSFixedString_ctor_b0f90(DAT_14333aef0, desc_1417f0bb8);
  atexit((void (*)(void))dtor_1417b5380);
}
