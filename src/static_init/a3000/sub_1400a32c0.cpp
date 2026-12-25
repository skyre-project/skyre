// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 143244128 from "Menu")
// sub_1400a32c0 -- static-initializer thunk: run the global's init helper with a descriptor,
// then register its atexit destructor. Template family (tricks.md #1): data-pointer descriptor (.rdata object, passed bare).
// 2-arg init(&g, desc) + atexit(dtor), tail-jumped to atexit. No -2 EH frame, no TLS tag.
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14179a0b0(void);
extern "C" char DAT_143244128[];
extern "C" char DAT_1417f0de4[];

extern "C" void sub_1400a32c0(void) {
  BSFixedString_ctor_b0f90(DAT_143244128, str_Menu);
  atexit((void (*)(void))dtor_14179a0b0);
}
