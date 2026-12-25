// name: FixedString_Words_Of_Power_Unlocked_Init  // src: EXE (constructs the BSFixedString at 1431a51e8 from "Words Of Power Unlocked")
// sub_140015fd0 -- static-initializer thunk: init(&DAT_1431a51e8, desc); atexit(dtor).
// Template family (src/e1b/tricks.md #1). VA 0x140015fd0, size 39; string-literal descriptor "Words Of Power Unlocked".
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* desc);  // 140eb0f90
extern "C" void BSFixedString_Release_On_TESTrackedEvents_strWordsOfPowerUnlocked(void);  // 1417456b0
extern "C" char DAT_1431a51e8[];

extern "C" void sub_140015fd0(void) {
  BSFixedString_ctor_b0f90(TESTrackedEvents_strWordsOfPowerUnlocked, "Words Of Power Unlocked");
  atexit((void (*)(void))BSFixedString_Release_On_TESTrackedEvents_strWordsOfPowerUnlocked);
}
