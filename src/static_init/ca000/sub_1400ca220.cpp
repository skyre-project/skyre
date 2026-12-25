// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 14325a570 from "SceneAccum")
// sub_1400ca220 -- static-initializer thunk: init(&DAT_14325a570, arg); atexit(dtor_1417affd0).
// Template family e19b (A). VA 0x1400ca220, size 39; string-literal descriptor "SceneAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417affd0(void);
extern "C" char DAT_14325a570[];

extern "C" void sub_1400ca220(void) {
  BSFixedString_ctor_b0f90(DAT_14325a570, "SceneAccum");
  atexit((void (*)(void))dtor_1417affd0);
}
