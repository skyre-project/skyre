// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 14325a598 from "Wait1stPerson")
// sub_1400ca400 -- static-initializer thunk: init(&DAT_14325a598, arg); atexit(dtor_1417b0070).
// Template family e19b (A). VA 0x1400ca400, size 39; string-literal descriptor "Wait1stPerson".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0070(void);
extern "C" char DAT_14325a598[];

extern "C" void sub_1400ca400(void) {
  BSFixedString_ctor_b0f90(DAT_14325a598, "Wait1stPerson");
  atexit((void (*)(void))dtor_1417b0070);
}
