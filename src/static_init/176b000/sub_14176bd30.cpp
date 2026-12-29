// name: Setting_fWeaponConditionJam3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a57f0 is the setting "fWeaponConditionJam3")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a57f0[];

extern "C" void sub_14176bd30() {
    DestroySetting<GameSettings>(fWeaponConditionJam3_Setting);
}
