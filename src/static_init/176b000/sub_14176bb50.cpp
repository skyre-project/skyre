// name: Setting_fWeaponClutterKnockMinClutterMass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6678 is the setting "fWeaponClutterKnockMinClutterMass")
#include "types/SettingInit.h"
extern "C" char DAT_1420a6678[];

extern "C" void sub_14176bb50() {
    DestroySetting<GameSettings>(DAT_1420a6678);
}
