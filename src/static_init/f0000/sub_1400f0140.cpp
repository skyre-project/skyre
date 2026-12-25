// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14333bc30 from "Frame Duration")
// sub_1400f0140 -- e21b static-init thunk (family A). desc=rdata desc_1417dfac0.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5770(void);
extern "C" char DAT_14333bc30[];
extern "C" char desc_1417dfac0[];

extern "C" void sub_1400f0140(void) {
  BSFixedString_ctor_b0f90(DAT_14333bc30, desc_1417dfac0);
  atexit((void (*)(void))dtor_1417b5770);
}
