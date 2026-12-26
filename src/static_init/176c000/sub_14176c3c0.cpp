// name: Setting_fWeaponConditionReloadJam4_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a59e8 is the setting "fWeaponConditionReloadJam4")
#include "types/SettingInit.h"
extern "C" char DAT_1420a59e8[];

extern "C" void sub_14176c3c0() {
    DestroySetting<GameSettings>(DAT_1420a59e8);
}
