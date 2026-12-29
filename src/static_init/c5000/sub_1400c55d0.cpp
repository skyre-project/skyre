// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143259858 from "Food")
// sub_1400c55d0 -- static-initializer thunk: init(&DAT_143259858, arg); atexit(dtor_1417ae5a0).
// Template family e19b (A). VA 0x1400c55d0, size 39; data-pointer descriptor &DAT_1418172a8.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ae5a0(void);
extern "C" char DAT_143259858[];
extern "C" char DAT_1418172a8[];

extern "C" void sub_1400c55d0(void) {
  BSFixedString_ctor_b0f90(DAT_143259858, str_Food);
  atexit((void (*)(void))dtor_1417ae5a0);
}
