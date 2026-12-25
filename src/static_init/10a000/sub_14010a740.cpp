// name: FixedString_SaveDataAlloc_Init  // src: EXE (constructs the BSFixedString at 143699e50 from "SaveDataAlloc")
// sub_14010a740 -- static-initializer thunk (e24b family A, tricks.md #1).
// sub_140eb0f90(&global, desc) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417c7450(void);
extern "C" char DAT_143699e50[];
extern "C" char desc_141b51f68[];

extern "C" void sub_14010a740(void) {
  BSFixedString_ctor_b0f90(DAT_143699e50, desc_141b51f68);
  atexit(dtor_1417c7450);
}
