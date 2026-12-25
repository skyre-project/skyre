// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143255b68 from "~Apparel")
// sub_1400b3d40 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a4870(void);
extern "C" char DAT_143255b68[];

extern "C" void sub_1400b3d40(void) {
  BSFixedString_ctor_b0f90(DAT_143255b68, "~Apparel");
  atexit((void(*)(void))dtor_1417a4870);
}
