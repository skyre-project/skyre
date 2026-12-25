// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143257fe8 from "Frame Duration")
// sub_1400b9cf0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family (see tricks.md).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7570(void);  // 1417a7570
extern "C" char DAT_143257fe8[];

extern "C" void sub_1400b9cf0(void) {
  BSFixedString_ctor_b0f90(DAT_143257fe8, "Frame Duration");
  atexit((void(*)(void))BSFixedString_Release_On_a7570);
}
