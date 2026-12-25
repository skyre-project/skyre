// name: FixedString_NPC_Init  // src: EXE (constructs the BSFixedString at 143337668 from "NPC")
// sub_1400eaef0 -- e21b static-init thunk (family A). desc=rdata desc_141803880.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b3c20(void);
extern "C" char DAT_143337668[];
extern "C" char desc_141803880[];

extern "C" void sub_1400eaef0(void) {
  BSFixedString_ctor_b0f90(DAT_143337668, desc_141803880);
  atexit((void (*)(void))dtor_1417b3c20);
}
