// name: FixedString_PrecipitationAccum_Init  // src: EXE (constructs the BSFixedString at 14325a658 from "PrecipitationAccum")
// sub_1400ca070 -- static-initializer thunk: init(&DAT_14325a658, arg); atexit(dtor_1417aff40).
// Template family e19b (A). VA 0x1400ca070, size 39; string-literal descriptor "PrecipitationAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417aff40(void);
extern "C" char DAT_14325a658[];

extern "C" void sub_1400ca070(void) {
  BSFixedString_ctor_b0f90(DAT_14325a658, "PrecipitationAccum");
  atexit((void (*)(void))dtor_1417aff40);
}
