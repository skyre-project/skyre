// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1432507a8 from "Frame Duration")
// sub_1400ac080 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179fbd0(void);
extern "C" char DAT_1432507a8[];

extern "C" void sub_1400ac080(void) {
  BSFixedString_ctor_b0f90(DAT_1432507a8, "Frame Duration");
  atexit((void(*)(void))dtor_14179fbd0);
}
