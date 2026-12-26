// name: Setting_fCombatSneak1HSwordMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b3a8 is the setting "fCombatSneak1HSwordMult")
#include "types/SettingInit.h"
extern "C" char DAT_14207b3a8[];

extern "C" void sub_1417474d0() {
    DestroySetting<GameSettings>(DAT_14207b3a8);
}
