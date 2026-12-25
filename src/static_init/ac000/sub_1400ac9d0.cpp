// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143252978 from "Frame Duration")
// sub_1400ac9d0 -- static-initializer thunk, init(&DAT_obj, desc), then atexit(dtor). Template family e15b; body identical,
// only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a07f0(void);
extern "C" char DAT_143252978[];

extern "C" void sub_1400ac9d0(void) {
  BSFixedString_ctor_b0f90(DAT_143252978, "Frame Duration");
  atexit((void(*)(void))dtor_1417a07f0);
}
