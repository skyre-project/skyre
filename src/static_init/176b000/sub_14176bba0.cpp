// name: Setting_fWeaponClutterKnockMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6648 is the setting "fWeaponClutterKnockMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6648[];

extern "C" void sub_14176bba0() {
    DestroySetting<GameSettings>(fWeaponClutterKnockMult_Setting);
}
