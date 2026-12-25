// name: FixedString_Favorite_Spell_Init  // src: EXE (constructs the BSFixedString at 1431a51c8 from "Favorite Spell")
// sub_140015190 -- static-initializer thunk: run one global's init helper with a
// string-literal descriptor, then register its atexit destructor. Template family.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void dtor_1417451f0(void);
extern "C" char DAT_1431a51c8[];

extern "C" void sub_140015190(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strFavoriteSpell, "Favorite Spell");
  atexit((void(*)(void))dtor_1417451f0);
}
