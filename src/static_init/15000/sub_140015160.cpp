// name: FixedString_Favorite_Shout_Init  // src: EXE (constructs the BSFixedString at 1431a5210 from "Favorite Shout")
// sub_140015160 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417451e0(void);
extern "C" char DAT_1431a5210[];

extern "C" void sub_140015160(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strFavoriteShout, "Favorite Shout");
  atexit((void(*)(void))dtor_1417451e0);
}
