// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 143257d00 from "Favorites")
// sub_1400b8fd0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7090(void);  // 1417a7090
extern "C" char DAT_143257d00[];

extern "C" void sub_1400b8fd0(void) {
  BSFixedString_ctor_b0f90(g_strFavorites, "Favorites");
  atexit((void(*)(void))BSFixedString_Release_On_a7090);
}
