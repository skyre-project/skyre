// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 14325a548 from "InvalidateAccum")
// sub_1400c9f50 -- static-initializer thunk: init(&DAT_14325a548, arg); atexit(dtor_1417afee0).
// Template family e19b (A). VA 0x1400c9f50, size 39; string-literal descriptor "InvalidateAccum".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afee0(void);
extern "C" char DAT_14325a548[];

extern "C" void sub_1400c9f50(void) {
  BSFixedString_ctor_b0f90(DAT_14325a548, "InvalidateAccum");
  atexit((void (*)(void))dtor_1417afee0);
}
