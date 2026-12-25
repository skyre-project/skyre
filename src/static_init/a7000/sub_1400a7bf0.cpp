// name: FixedString_UpdateRagdollPostPhysics_Init  // src: EXE (constructs the BSFixedString at 14324e9f0 from "UpdateRagdollPostPhysics")
// sub_1400a7bf0 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179d5e0(void);
extern "C" char DAT_14324e9f0[];

extern "C" void sub_1400a7bf0(void) {
  BSFixedString_ctor_b0f90(DAT_14324e9f0, "UpdateRagdollPostPhysics");
  atexit((void(*)(void))dtor_14179d5e0);
}
