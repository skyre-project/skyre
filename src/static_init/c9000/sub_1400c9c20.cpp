// name: FixedString_Cleanup_Init  // src: EXE (constructs the BSFixedString at 14325a5f8 from "Cleanup")
// sub_1400c9c20 -- static-initializer thunk: init(&DAT_14325a5f8, arg); atexit(dtor_1417afdd0).
// Template family e19b (A). VA 0x1400c9c20, size 39; string-literal descriptor "Cleanup".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afdd0(void);
extern "C" char DAT_14325a5f8[];

extern "C" void sub_1400c9c20(void) {
  BSFixedString_ctor_b0f90(DAT_14325a5f8, "Cleanup");
  atexit((void (*)(void))dtor_1417afdd0);
}
