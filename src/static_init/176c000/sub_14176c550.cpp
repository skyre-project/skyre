// name: Setting_fWeaponConditionReloadJam9_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5a60 is the setting "fWeaponConditionReloadJam9")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5a60[];

extern "C" void sub_14176c550() {
    DestroySetting<GameSettings>(DAT_1420a5a60);
}
