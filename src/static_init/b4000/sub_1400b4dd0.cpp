// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 143255ee8 from "DirectionalSwMap")
// sub_1400b4dd0 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a51c0(void);
extern "C" char DAT_143255ee8[];

extern "C" void sub_1400b4dd0(void) {
  BSFixedString_ctor_b0f90(DAT_143255ee8, "DirectionalSwMap");
  atexit((void(*)(void))dtor_1417a51c0);
}
