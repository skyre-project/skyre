// name: FixedString_Solitude_Init  // src: EXE (constructs the BSFixedString at 143258c50 from "Solitude")
// sub_1400c2770 -- static-initializer thunk: init(&DAT_143258c50, arg); atexit(dtor_1417ac720).
// Template family e19b (A). VA 0x1400c2770, size 39; string-literal descriptor "Solitude".
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ac720(void);
extern "C" char DAT_143258c50[];

extern "C" void sub_1400c2770(void) {
  BSFixedString_ctor_b0f90(g_strSolitude, "Solitude");
  atexit((void (*)(void))dtor_1417ac720);
}
