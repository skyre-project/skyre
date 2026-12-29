// name: Setting_fWeaponConditionSpread8_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5b38 is the setting "fWeaponConditionSpread8")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5b38[];

extern "C" void sub_14176c820() {
    DestroySetting<GameSettings>(fWeaponConditionSpread8_Setting);
}
