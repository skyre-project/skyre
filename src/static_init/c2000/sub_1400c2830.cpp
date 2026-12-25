// name: FixedString_Winterhold_Init  // src: EXE (constructs the BSFixedString at 143258c70 from "Winterhold")
// sub_1400c2830 -- static-initializer thunk: init(&DAT_143258c70, arg); atexit(dtor_1417ac760).
// Template family e19b (A). VA 0x1400c2830, size 39; string-literal descriptor "Winterhold".
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ac760(void);
extern "C" char DAT_143258c70[];

extern "C" void sub_1400c2830(void) {
  BSFixedString_ctor_b0f90(g_strWinterhold, "Winterhold");
  atexit((void (*)(void))dtor_1417ac760);
}
