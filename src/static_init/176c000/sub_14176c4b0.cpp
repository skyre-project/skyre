// name: Setting_fWeaponConditionReloadJam7_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5a30 is the setting "fWeaponConditionReloadJam7")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5a30[];

extern "C" void sub_14176c4b0() {
    DestroySetting<GameSettings>(DAT_1420a5a30);
}
