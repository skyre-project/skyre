// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 14325a518 from "SetStates")
// sub_1400ca280 -- static-initializer thunk: init(&DAT_14325a518, arg); atexit(dtor_1417afff0).
// Template family e19b (A). VA 0x1400ca280, size 39; string-literal descriptor "SetStates".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afff0(void);
extern "C" char DAT_14325a518[];

extern "C" void sub_1400ca280(void) {
  BSFixedString_ctor_b0f90(DAT_14325a518, "SetStates");
  atexit((void (*)(void))dtor_1417afff0);
}
