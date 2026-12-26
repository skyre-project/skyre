// name: Setting_fCombatSearchLocationCheckTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ba8 is the setting "fCombatSearchLocationCheckTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3ba8[];

extern "C" void sub_14175fe90() {
    DestroySetting<GameSettings>(DAT_1420a3ba8);
}
