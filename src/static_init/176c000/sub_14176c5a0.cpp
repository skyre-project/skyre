// name: Setting_fWeaponConditionSpread10_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5b68 is the setting "fWeaponConditionSpread10")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5b68[];

extern "C" void sub_14176c5a0() {
    DestroySetting<GameSettings>(fWeaponConditionSpread10_Setting);
}
