#include "global_names.h"
// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1432426f8 from "~All")
// sub_1400a09c0 -- static-initializer thunk: run the global's init helper with a descriptor,
// then register its atexit destructor. Template family (tricks.md #1): data-pointer descriptor (.rdata object, passed bare).
// 2-arg init(&g, desc) + atexit(dtor), tail-jumped to atexit. No -2 EH frame, no TLS tag.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417980b0(void);
extern "C" char DAT_1432426f8[];
extern "C" char DAT_1418172d4[];

extern "C" void sub_1400a09c0(void) {
  BSFixedString_ctor_b0f90(DAT_1432426f8, str_All_2);
  atexit((void (*)(void))dtor_1417980b0);
}
