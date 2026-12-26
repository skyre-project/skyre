// name: Setting_fCombatHealthRegenRateMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1310 is the setting "fCombatHealthRegenRateMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1310[];

extern "C" void sub_141751a20() {
    DestroySetting<GameSettings>(DAT_1420a1310);
}
