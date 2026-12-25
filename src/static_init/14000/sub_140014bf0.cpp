// name: FixedString_Armor_Improved_Init  // src: EXE (constructs the BSFixedString at 1431a5240 from "Armor Improved")
// sub_140014bf0 -- static-initializer thunk: init(&DAT_1431a5240, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140014bf0, size 39; string-literal descriptor "Armor Improved".
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_TESTrackedEvents_strArmorImproved(void);  // 141745010
extern "C" char DAT_1431a5240[];

extern "C" void sub_140014bf0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strArmorImproved, "Armor Improved");
  atexit((void (*)(void))BSFixedString_Release_On_TESTrackedEvents_strArmorImproved);
}
