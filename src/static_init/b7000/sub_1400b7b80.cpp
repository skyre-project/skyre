// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 1432565f8 from "Food")
// sub_1400b7b80 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a65b0(void);
extern "C" char DAT_1432565f8[];
extern "C" char DAT_1418172a8[];

extern "C" void sub_1400b7b80(void) {
  BSFixedString_ctor_b0f90(DAT_1432565f8, str_Food);
  atexit((void(*)(void))dtor_1417a65b0);
}
