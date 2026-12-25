// name: FixedString_Windhelm_Init  // src: EXE (constructs the BSFixedString at 143258c30 from "Windhelm")
// sub_1400c2800 -- static-initializer thunk: init(&DAT_143258c30, arg); atexit(dtor_1417ac750).
// Template family e19b (A). VA 0x1400c2800, size 39; string-literal descriptor "Windhelm".
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ac750(void);
extern "C" char DAT_143258c30[];

extern "C" void sub_1400c2800(void) {
  BSFixedString_ctor_b0f90(g_strWindhelm, "Windhelm");
  atexit((void (*)(void))dtor_1417ac750);
}
