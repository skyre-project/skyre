// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143256440 from "Food")
// sub_1400b7330 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a62e0(void);
extern "C" char DAT_143256440[];
extern "C" char DAT_1418172a8[];

extern "C" void sub_1400b7330(void) {
  BSFixedString_ctor_b0f90(DAT_143256440, str_Food);
  atexit((void(*)(void))dtor_1417a62e0);
}
