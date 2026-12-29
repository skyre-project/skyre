// name: Setting_fWeaponConditionSpread4_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5ad8 is the setting "fWeaponConditionSpread4")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5ad8[];

extern "C" void sub_14176c6e0() {
    DestroySetting<GameSettings>(fWeaponConditionSpread4_Setting);
}
