// name: Setting_fDisarmedPickupWeaponDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4758 is the setting "fDisarmedPickupWeaponDistanceMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4758[];

extern "C" void sub_141768a90() {
    DestroySetting<GameSettings>(DAT_1420a4758);
}
