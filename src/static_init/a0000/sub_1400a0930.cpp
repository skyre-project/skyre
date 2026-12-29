#include "global_names.h"
// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1432426a8 from "All")
// sub_1400a0930 -- static-initializer thunk: run the global's init helper with a descriptor,
// then register its atexit destructor. Template family (tricks.md #1): data-pointer descriptor (.rdata object, passed bare).
// 2-arg init(&g, desc) + atexit(dtor), tail-jumped to atexit. No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141798080(void);
extern "C" char DAT_1432426a8[];
extern "C" char DAT_141817284[];

extern "C" void sub_1400a0930(void) {
  BSFixedString_ctor_b0f90(DAT_1432426a8, str_All);
  atexit((void (*)(void))dtor_141798080);
}
