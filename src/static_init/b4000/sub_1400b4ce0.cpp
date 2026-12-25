// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 143255fd8 from "CopyMenuBG")
// sub_1400b4ce0 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a5170(void);
extern "C" char DAT_143255fd8[];

extern "C" void sub_1400b4ce0(void) {
  BSFixedString_ctor_b0f90(DAT_143255fd8, "CopyMenuBG");
  atexit((void(*)(void))dtor_1417a5170);
}
