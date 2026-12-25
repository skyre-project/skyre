// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 1432598e0 from "SortValue")
// sub_1400c5720 -- static-initializer thunk: init(&DAT_1432598e0, arg); atexit(dtor_1417ae610).
// Template family e19b (A). VA 0x1400c5720, size 39; string-literal descriptor "SortValue".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ae610(void);
extern "C" char DAT_1432598e0[];

extern "C" void sub_1400c5720(void) {
  BSFixedString_ctor_b0f90(DAT_1432598e0, "SortValue");
  atexit((void (*)(void))dtor_1417ae610);
}
