// name: Setting_fBlockAmountWeaponMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a71b8 is the setting "fBlockAmountWeaponMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a71b8[];

extern "C" void sub_1417627d0() {
    DestroySetting<GameSettings>(DAT_1420a71b8);
}
