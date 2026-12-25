// name: FixedString_IMovementPlannerSetArbitration_Init  // src: EXE (constructs the BSFixedString at 143351000 from "IMovementPlannerSetArbitration")
// sub_1400f4060 -- e21b static-init thunk (family A). desc=rdata desc_141ac6cf0.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b7320(void);
extern "C" char DAT_143351000[];
extern "C" char desc_141ac6cf0[];

extern "C" void sub_1400f4060(void) {
  BSFixedString_ctor_b0f90(IMovementPlannerSetArbitration_TypeString, desc_141ac6cf0);
  atexit((void (*)(void))dtor_1417b7320);
}
