// name: Setting_fWeaponConditionJam6_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5838 is the setting "fWeaponConditionJam6")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5838[];

extern "C" void sub_14176be20() {
    DestroySetting<GameSettings>(DAT_1420a5838);
}
