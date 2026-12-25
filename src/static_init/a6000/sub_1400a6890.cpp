// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 143244c38 from "Menu")
// sub_1400a6890 -- static-initializer thunk (init helper(obj, desc), then atexit(dtor)). Template family e14b; body identical,
// only the global / descriptor / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179cbc0(void);
extern "C" char DAT_143244c38[];
extern "C" char DAT_1417f0de4[];

extern "C" void sub_1400a6890(void) {
  BSFixedString_ctor_b0f90(DAT_143244c38, str_Menu);
  atexit((void(*)(void))dtor_14179cbc0);
}
