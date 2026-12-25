// name: FixedString_Armor_Made_Init  // src: EXE (constructs the BSFixedString at 1431a5248 from "Armor Made")
// sub_140014c20 -- static-initializer thunk: init(&DAT_1431a5248, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140014c20, size 39; string-literal descriptor "Armor Made".
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_TESTrackedEvents_strArmorMade(void);  // 141745020
extern "C" char DAT_1431a5248[];

extern "C" void sub_140014c20(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strArmorMade, "Armor Made");
  atexit((void (*)(void))BSFixedString_Release_On_TESTrackedEvents_strArmorMade);
}
