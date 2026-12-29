#include "global_names.h"
// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 1432426f0 from "Misc")
// sub_1400a0c60 -- static-initializer thunk: run the global's init helper with a descriptor,
// then register its atexit destructor. Template family (tricks.md #1): data-pointer descriptor (.rdata object, passed bare).
// 2-arg init(&g, desc) + atexit(dtor), tail-jumped to atexit. No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141798190(void);
extern "C" char DAT_1432426f0[];
extern "C" char DAT_1418172cc[];

extern "C" void sub_1400a0c60(void) {
  BSFixedString_ctor_b0f90(DAT_1432426f0, str_Misc);
  atexit((void (*)(void))dtor_141798190);
}
