// name: FixedString_Path_Manager_Stage_Init  // src: EXE (constructs the BSFixedString at 143350990 from "Path Manager Stage")
// sub_1400f17e0 -- e21b static-init thunk (family A). desc=rdata desc_141abe500.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b60c0(void);
extern "C" char DAT_143350990[];
extern "C" char desc_141abe500[];

extern "C" void sub_1400f17e0(void) {
  BSFixedString_ctor_b0f90(IMovementPathManagerAgent_StageString, desc_141abe500);
  atexit((void (*)(void))dtor_1417b60c0);
}
