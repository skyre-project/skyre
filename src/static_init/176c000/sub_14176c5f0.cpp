// name: Setting_fWeaponConditionSpread1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5a90 is the setting "fWeaponConditionSpread1")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5a90[];

extern "C" void sub_14176c5f0() {
    DestroySetting<GameSettings>(fWeaponConditionSpread1_Setting);
}
