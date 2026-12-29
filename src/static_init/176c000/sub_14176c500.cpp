// name: Setting_fWeaponConditionReloadJam8_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5a48 is the setting "fWeaponConditionReloadJam8")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5a48[];

extern "C" void sub_14176c500() {
    DestroySetting<GameSettings>(fWeaponConditionReloadJam8_Setting);
}
