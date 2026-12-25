// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: low) (constructs a global BSFixedString with null desc, registers atexit dtor)
// sub_1400e5310 -- e20b static-init thunk (family Z). second arg 0 (xor edx).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b1ef0(void);
extern "C" char DAT_14331d820[];

extern "C" void sub_1400e5310(void) {
  BSFixedString_ctor_b0f90(g_EmptyFS, nullptr);
  atexit((void (*)(void))dtor_1417b1ef0);
}
