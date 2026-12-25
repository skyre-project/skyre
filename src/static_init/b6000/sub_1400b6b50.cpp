// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1432563f0 from "Frame Duration")
// sub_1400b6b50 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a6000(void);
extern "C" char DAT_1432563f0[];

extern "C" void sub_1400b6b50(void) {
  BSFixedString_ctor_b0f90(DAT_1432563f0, "Frame Duration");
  atexit((void(*)(void))dtor_1417a6000);
}
