// name: FixedString_MaxHeightNode_Init  // src: EXE (constructs the BSFixedString at 1431df188 from "MaxHeightNode")
// sub_14001ab60 -- static-initializer thunk: init(&DAT_1431df188, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x14001ab60, size 39; string-literal descriptor "MaxHeightNode".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_48d70(void);  // 141748d70
extern "C" char DAT_1431df188[];

extern "C" void sub_14001ab60(void) {
  BSFixedString_ctor_b0f90(DAT_1431df188, "MaxHeightNode");
  atexit((void (*)(void))BSFixedString_Release_On_48d70);
}
