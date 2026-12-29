// name: Setting_fWeaponConditionSpread7_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5b20 is the setting "fWeaponConditionSpread7")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5b20[];

extern "C" void sub_14176c7d0() {
    DestroySetting<GameSettings>(fWeaponConditionSpread7_Setting);
}
