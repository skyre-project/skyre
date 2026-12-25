// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 14325a560 from "AccumLight")
// sub_1400c9b90 -- static-initializer thunk: init(&DAT_14325a560, arg); atexit(dtor_1417afda0).
// Template family e19b (A). VA 0x1400c9b90, size 39; string-literal descriptor "AccumLight".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afda0(void);
extern "C" char DAT_14325a560[];

extern "C" void sub_1400c9b90(void) {
  BSFixedString_ctor_b0f90(DAT_14325a560, "AccumLight");
  atexit((void (*)(void))dtor_1417afda0);
}
