// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 143257d60 from "~Weapons")
// sub_1400b8fa0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7080(void);  // 1417a7080
extern "C" char DAT_143257d60[];

extern "C" void sub_1400b8fa0(void) {
  BSFixedString_ctor_b0f90(g_strWeapons_2, "~Weapons");
  atexit((void(*)(void))BSFixedString_Release_On_a7080);
}
