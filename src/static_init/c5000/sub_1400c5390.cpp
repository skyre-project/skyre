// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143259868 from "Books")
// sub_1400c5390 -- static-initializer thunk: init(&DAT_143259868, arg); atexit(dtor_1417ae4e0).
// Template family e19b (A). VA 0x1400c5390, size 39; string-literal descriptor "Books".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ae4e0(void);
extern "C" char DAT_143259868[];

extern "C" void sub_1400c5390(void) {
  BSFixedString_ctor_b0f90(DAT_143259868, "Books");
  atexit((void (*)(void))dtor_1417ae4e0);
}
