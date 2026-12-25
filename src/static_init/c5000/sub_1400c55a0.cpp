// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 143259828 from "Favorites")
// sub_1400c55a0 -- static-initializer thunk: init(&DAT_143259828, arg); atexit(dtor_1417ae590).
// Template family e19b (A). VA 0x1400c55a0, size 39; string-literal descriptor "Favorites".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ae590(void);
extern "C" char DAT_143259828[];

extern "C" void sub_1400c55a0(void) {
  BSFixedString_ctor_b0f90(DAT_143259828, "Favorites");
  atexit((void (*)(void))dtor_1417ae590);
}
