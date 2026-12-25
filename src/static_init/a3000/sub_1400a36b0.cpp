// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 143244088 from "Wait1stPerson")
// sub_1400a36b0 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179a200(void);
extern "C" char DAT_143244088[];

extern "C" void sub_1400a36b0(void) {
  BSFixedString_ctor_b0f90(DAT_143244088, "Wait1stPerson");
  atexit((void(*)(void))dtor_14179a200);
}
