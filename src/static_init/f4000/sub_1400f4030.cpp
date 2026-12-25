// name: FixedString_Planner_Stage_Init  // src: EXE (constructs the BSFixedString at 143351008 from "Planner Stage")
// sub_1400f4030 -- e21b static-init thunk (family A). desc=rdata desc_141ac6d10.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b7310(void);
extern "C" char DAT_143351008[];
extern "C" char desc_141ac6d10[];

extern "C" void sub_1400f4030(void) {
  BSFixedString_ctor_b0f90(IMovementPlannerAgent_StageString, desc_141ac6d10);
  atexit((void (*)(void))dtor_1417b7310);
}
