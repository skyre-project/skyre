// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143257d88 from "~Ingredients")
// sub_1400b8eb0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_a7030(void);  // 1417a7030
extern "C" char DAT_143257d88[];

extern "C" void sub_1400b8eb0(void) {
  BSFixedString_ctor_b0f90(g_strIngredients_2, "~Ingredients");
  atexit((void(*)(void))BSFixedString_Release_On_a7030);
}
