// name: Setting_fWeaponConditionSpread9_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5b50 is the setting "fWeaponConditionSpread9")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5b50[];

extern "C" void sub_14176c870() {
    DestroySetting<GameSettings>(DAT_1420a5b50);
}
