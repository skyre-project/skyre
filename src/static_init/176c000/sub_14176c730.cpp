// name: Setting_fWeaponConditionSpread5_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5af0 is the setting "fWeaponConditionSpread5")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5af0[];

extern "C" void sub_14176c730() {
    DestroySetting<GameSettings>(fWeaponConditionSpread5_Setting);
}
