// name: FixedString_FadeNodeCulling_Init  // src: EXE (constructs the BSFixedString at 14325a538 from "FadeNodeCulling")
// sub_1400c9e60 -- static-initializer thunk: init(&DAT_14325a538, arg); atexit(dtor_1417afe90).
// Template family e19b (A). VA 0x1400c9e60, size 39; string-literal descriptor "FadeNodeCulling".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afe90(void);
extern "C" char DAT_14325a538[];

extern "C" void sub_1400c9e60(void) {
  BSFixedString_ctor_b0f90(DAT_14325a538, "FadeNodeCulling");
  atexit((void (*)(void))dtor_1417afe90);
}
