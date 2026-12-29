// name: Setting_fWeaponConditionJam1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a57c0 is the setting "fWeaponConditionJam1")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a57c0[];

extern "C" void sub_14176bc90() {
    DestroySetting<GameSettings>(fWeaponConditionJam1_Setting);
}
