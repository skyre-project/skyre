// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 14325a540 from "Depth")
// sub_1400c9ce0 -- static-initializer thunk: init(&DAT_14325a540, arg); atexit(dtor_1417afe10).
// Template family e19b (A). VA 0x1400c9ce0, size 39; string-literal descriptor "Depth".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afe10(void);
extern "C" char DAT_14325a540[];

extern "C" void sub_1400c9ce0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a540, "Depth");
  atexit((void (*)(void))dtor_1417afe10);
}
