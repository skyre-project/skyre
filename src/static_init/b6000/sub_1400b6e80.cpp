// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 143256418 from "All")
// sub_1400b6e80 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a6150(void);
extern "C" char DAT_143256418[];
extern "C" char DAT_141817284[];

extern "C" void sub_1400b6e80(void) {
  BSFixedString_ctor_b0f90(DAT_143256418, str_All);
  atexit((void(*)(void))dtor_1417a6150);
}
