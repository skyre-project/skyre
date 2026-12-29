// name: Setting_fWeaponConditionJam2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a57d8 is the setting "fWeaponConditionJam2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a57d8[];

extern "C" void sub_14176bce0() {
    DestroySetting<GameSettings>(fWeaponConditionJam2_Setting);
}
