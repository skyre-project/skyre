// name: FixedString_chairEnterStart_Init  // src: EXE (constructs the BSFixedString at 143243ef0 from "chairEnterStart")
// sub_1400a2bb0 -- static-initializer thunk: run the global's init helper with a descriptor,
// then register its atexit destructor. Template family (tricks.md #1): string-literal descriptor.
// 2-arg init(&g, desc) + atexit(dtor), tail-jumped to atexit. No -2 EH frame, no TLS tag.
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_141799e70(void);
extern "C" char DAT_143243ef0[];

extern "C" void sub_1400a2bb0(void) {
  BSFixedString_ctor_b0f90(g_strchairEnterStart, "chairEnterStart");
  atexit((void (*)(void))dtor_141799e70);
}
