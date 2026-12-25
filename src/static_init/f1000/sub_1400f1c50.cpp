// name: FixedString_PhysicsPathing_Init  // src: EXE (constructs the BSFixedString at 1433509f8 from "PhysicsPathing")
// sub_1400f1c50 -- e21b static-init thunk (family A). desc=rdata desc_141ac0678.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b6220(void);
extern "C" char DAT_1433509f8[];
extern "C" char desc_141ac0678[];

extern "C" void sub_1400f1c50(void) {
  BSFixedString_ctor_b0f90(DAT_1433509f8, desc_141ac0678);
  atexit((void (*)(void))dtor_1417b6220);
}
