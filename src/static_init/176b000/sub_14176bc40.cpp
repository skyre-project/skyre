// name: Setting_fWeaponConditionJam10_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5898 is the setting "fWeaponConditionJam10")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5898[];

extern "C" void sub_14176bc40() {
    DestroySetting<GameSettings>(DAT_1420a5898);
}
