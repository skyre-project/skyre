// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a5610 from "Frame Duration")
// sub_140018100 -- static-initializer thunk: init(&DAT_1431a5610, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140018100, size 39; string-literal descriptor "Frame Duration".
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_46dd0(void);  // 141746dd0
extern "C" char DAT_1431a5610[];

extern "C" void sub_140018100(void) {
  BSFixedString_ctor_b0f90(DAT_1431a5610, "Frame Duration");
  atexit((void (*)(void))BSFixedString_Release_On_46dd0);
}
