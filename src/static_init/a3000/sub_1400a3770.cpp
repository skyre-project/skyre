// name: FixedString_ZPrePass1stPerson_Init  // src: EXE (constructs the BSFixedString at 143243ff8 from "ZPrePass1stPerson")
// sub_1400a3770 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179a240(void);
extern "C" char DAT_143243ff8[];

extern "C" void sub_1400a3770(void) {
  BSFixedString_ctor_b0f90(DAT_143243ff8, "ZPrePass1stPerson");
  atexit((void(*)(void))dtor_14179a240);
}
