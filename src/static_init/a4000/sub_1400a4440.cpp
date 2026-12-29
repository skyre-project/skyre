// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 1432441f0 from "Food")
// sub_1400a4440 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179a9d0(void);
extern "C" char DAT_1432441f0[];
extern "C" char DAT_1418172a8[];

extern "C" void sub_1400a4440(void) {
  BSFixedString_ctor_b0f90(DAT_1432441f0, str_Food);
  atexit((void(*)(void))dtor_14179a9d0);
}
