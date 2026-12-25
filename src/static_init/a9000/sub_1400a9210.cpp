// name: FixedString_Keep_Offset_From_Actor_Init  // src: EXE (constructs the BSFixedString at 14324fe48 from "Keep Offset From Actor")
// sub_1400a9210 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179df50(void);
extern "C" char DAT_14324fe48[];

extern "C" void sub_1400a9210(void) {
  BSFixedString_ctor_b0f90(IMovementSetKeepOffsetFromActor_TypeString, "Keep Offset From Actor");
  atexit((void(*)(void))dtor_14179df50);
}
