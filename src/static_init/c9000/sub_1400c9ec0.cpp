// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 14325a558 from "FrustumSwMap")
// sub_1400c9ec0 -- static-initializer thunk: init(&DAT_14325a558, arg); atexit(dtor_1417afeb0).
// Template family e19b (A). VA 0x1400c9ec0, size 39; string-literal descriptor "FrustumSwMap".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417afeb0(void);
extern "C" char DAT_14325a558[];

extern "C" void sub_1400c9ec0(void) {
  BSFixedString_ctor_b0f90(DAT_14325a558, "FrustumSwMap");
  atexit((void (*)(void))dtor_1417afeb0);
}
