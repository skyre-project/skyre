// name: FixedString_DirectionalSwMap_Init  // src: EXE (constructs the BSFixedString at 14325a550 from "DirectionalSwMap")
// sub_1400c9d40 -- static-initializer thunk: init(&DAT_14325a550, arg); atexit(dtor_1417afe30).
// Template family e19b (A). VA 0x1400c9d40, size 39; string-literal descriptor "DirectionalSwMap".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afe30(void);
extern "C" char DAT_14325a550[];

extern "C" void sub_1400c9d40(void) {
  BSFixedString_ctor_b0f90(DAT_14325a550, "DirectionalSwMap");
  atexit((void (*)(void))dtor_1417afe30);
}
