// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 143244b98 from "Wait1stPerson")
// sub_1400a6c80 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179cd10(void);
extern "C" char DAT_143244b98[];

extern "C" void sub_1400a6c80(void) {
  BSFixedString_ctor_b0f90(DAT_143244b98, "Wait1stPerson");
  atexit((void(*)(void))dtor_14179cd10);
}
