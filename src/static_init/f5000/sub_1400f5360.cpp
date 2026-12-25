// name: FixedString_Tweener_Stage_Init  // src: EXE (constructs the BSFixedString at 143351168 from "Tweener Stage")
// sub_1400f5360 -- e21b static-init thunk (family A). desc=rdata desc_141ac95d0.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b7810(void);
extern "C" char DAT_143351168[];
extern "C" char desc_141ac95d0[];

extern "C" void sub_1400f5360(void) {
  BSFixedString_ctor_b0f90(IMovementTweenerAgent_StageString, desc_141ac95d0);
  atexit((void (*)(void))dtor_1417b7810);
}
