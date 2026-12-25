// name: FixedString_NumVampirePerks_Init  // src: EXE (constructs the BSFixedString at 1431a5350 from "NumVampirePerks")
// sub_140015700 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417453c0(void);
extern "C" char DAT_1431a5350[];

extern "C" void sub_140015700(void) {
  BSFixedString_ctor_b0f90(g_strNumVampirePerks, "NumVampirePerks");
  atexit((void(*)(void))dtor_1417453c0);
}
