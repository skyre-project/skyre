// name: Setting_fWeaponClutterKnockBipedScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6690 is the setting "fWeaponClutterKnockBipedScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6690[];

extern "C" void sub_14176bab0() {
    DestroySetting<GameSettings>(fWeaponClutterKnockBipedScale_Setting);
}
