// name: Setting_fWeaponClutterKnockMaxWeaponMass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6660 is the setting "fWeaponClutterKnockMaxWeaponMass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6660[];

extern "C" void sub_14176bb00() {
    DestroySetting<GameSettings>(fWeaponClutterKnockMaxWeaponMass_Setting);
}
