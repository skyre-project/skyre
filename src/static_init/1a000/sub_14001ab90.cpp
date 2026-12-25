// name: FixedString_Data_MaxHeights_Init  // src: EXE (constructs the BSFixedString at 1431df190 from "Data\MaxHeights")
// sub_14001ab90 -- static-initializer thunk: init(&DAT_1431df190, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001ab90, size 39; string-literal descriptor "Data\\MaxHeights".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48d80(void);  // 141748d80
extern "C" char DAT_1431df190[];

extern "C" void sub_14001ab90(void) {
  BSFixedString_ctor_b0f90(DAT_1431df190, "Data\\MaxHeights");
  atexit((void (*)(void))BSFixedString_Release_On_48d80);
}
