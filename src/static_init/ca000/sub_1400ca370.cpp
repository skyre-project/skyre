// name: FixedString_UpdateOffscreenBuffersDirAccum_Init  // src: EXE (constructs the BSFixedString at 14325a660 from "UpdateOffscreenBuffersDirAccum")
// sub_1400ca370 -- static-initializer thunk: init(&DAT_14325a660, arg); atexit(dtor_1417b0040).
// Template family e19b (A). VA 0x1400ca370, size 39; string-literal descriptor "UpdateOffscreenBuffersDirAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0040(void);
extern "C" char DAT_14325a660[];

extern "C" void sub_1400ca370(void) {
  BSFixedString_ctor_b0f90(DAT_14325a660, "UpdateOffscreenBuffersDirAccum");
  atexit((void (*)(void))dtor_1417b0040);
}
