// name: FixedString_Menu_Init  // src: EXE (constructs the BSFixedString at 143204538 from "Menu")
// sub_14008fa30 -- static-initializer thunk; run the global's init helper, then register its atexit dtor.
// 2-arg init(&g, &DAT_desc) + atexit(dtor), tail-jumped to atexit. Template family
// (tricks.md #1). Descriptor is a .rdata address Ghidra did not render as text.
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_14178fea0(void);
extern "C" char DAT_143204538[];
extern "C" char DAT_1417f0de4[];

extern "C" void sub_14008fa30(void) {
  BSFixedString_ctor_b0f90(DAT_143204538, str_Menu);
  atexit((void (*)(void))dtor_14178fea0);
}
