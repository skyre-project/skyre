// name: FixedString_Whiterun_Init  // src: EXE (constructs the BSFixedString at 143258c68 from "Whiterun")
// sub_1400c27d0 -- static-initializer thunk: init(&DAT_143258c68, arg); atexit(dtor_1417ac740).
// Template family e19b (A). VA 0x1400c27d0, size 39; string-literal descriptor "Whiterun".
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ac740(void);
extern "C" char DAT_143258c68[];

extern "C" void sub_1400c27d0(void) {
  BSFixedString_ctor_b0f90(g_strWhiterun, "Whiterun");
  atexit((void (*)(void))dtor_1417ac740);
}
