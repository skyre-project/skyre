// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143259890 from "~Apparel")
// sub_1400c53f0 -- static-initializer thunk: init(&DAT_143259890, arg); atexit(dtor_1417ae500).
// Template family e19b (A). VA 0x1400c53f0, size 39; string-literal descriptor "~Apparel".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ae500(void);
extern "C" char DAT_143259890[];

extern "C" void sub_1400c53f0(void) {
  BSFixedString_ctor_b0f90(DAT_143259890, "~Apparel");
  atexit((void (*)(void))dtor_1417ae500);
}
