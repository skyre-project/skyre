// name: FixedString_Favorite_Weapon_Init  // src: EXE (constructs the BSFixedString at 1431a5188 from "Favorite Weapon")
// sub_1400151c0 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_141745200(void);
extern "C" char DAT_1431a5188[];

extern "C" void sub_1400151c0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strFavoriteWeapon, "Favorite Weapon");
  atexit((void(*)(void))dtor_141745200);
}
