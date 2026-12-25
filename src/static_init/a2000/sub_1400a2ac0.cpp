// name: FixedString_SneakStop_Init  // src: EXE (constructs the BSFixedString at 143243f28 from "SneakStop")
// sub_1400a2ac0 -- static-initializer thunk: run the global's init helper with a descriptor,
// then register its atexit destructor. Template family (tricks.md #1): string-literal descriptor.
// 2-arg init(&g, desc) + atexit(dtor), tail-jumped to atexit. No -2 EH frame, no TLS tag.
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141799e20(void);
extern "C" char DAT_143243f28[];

extern "C" void sub_1400a2ac0(void) {
  BSFixedString_ctor_b0f90(g_strSneakStop, "SneakStop");
  atexit((void (*)(void))dtor_141799e20);
}
