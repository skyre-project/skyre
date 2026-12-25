// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143256450 from "Books")
// sub_1400b6f70 -- static-initializer thunk: init(&DAT_obj, desc), then atexit(dtor).
// Template family e18b; body identical, only the global / descriptor / helper / dtor addresses differ (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a61a0(void);
extern "C" char DAT_143256450[];

extern "C" void sub_1400b6f70(void) {
  BSFixedString_ctor_b0f90(DAT_143256450, "Books");
  atexit((void(*)(void))dtor_1417a61a0);
}
