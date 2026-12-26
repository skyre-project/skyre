// name: Setting_sCombatCannotActivate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af630 is the setting "sCombatCannotActivate")
#include "types/SettingInit.h"
extern "C" char DAT_1420af630[];

extern "C" void sub_14177d5d0() {
    DestroySetting<GameSettings>(DAT_1420af630);
}
