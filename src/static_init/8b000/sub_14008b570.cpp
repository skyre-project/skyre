#include "global_names.h"
// name: FixedString_Swap_Init  // src: EXE (constructs the BSFixedString at 1432034c8 from "Swap")
// sub_14008b570 -- static-initializer thunk; run the global's init helper, then register its atexit dtor.
// 2-arg init(&g, &DAT_desc) + atexit(dtor), tail-jumped to atexit. Template family
// (tricks.md #1). Descriptor is a .rdata address Ghidra did not render as text.
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178e850(void);
extern "C" char DAT_1432034c8[];
extern "C" char DAT_1417f0dcc[];

extern "C" void sub_14008b570(void) {
  BSFixedString_ctor_b0f90(DAT_1432034c8, str_Swap);
  atexit((void (*)(void))dtor_14178e850);
}
