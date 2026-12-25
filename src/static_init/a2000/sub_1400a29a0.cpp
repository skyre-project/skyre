// name: FixedString_HorseEnter_Init  // src: EXE (constructs the BSFixedString at 143243f08 from "HorseEnter")
// sub_1400a29a0 -- static-initializer thunk: run the global's init helper with a descriptor,
// then register its atexit destructor. Template family (tricks.md #1): string-literal descriptor.
// 2-arg init(&g, desc) + atexit(dtor), tail-jumped to atexit. No -2 EH frame, no TLS tag.
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141799dc0(void);
extern "C" char DAT_143243f08[];

extern "C" void sub_1400a29a0(void) {
  BSFixedString_ctor_b0f90(g_strHorseEnter, "HorseEnter");
  atexit((void (*)(void))dtor_141799dc0);
}
