// name: Setting_iDeathDropWeaponChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8fe8 is the setting "iDeathDropWeaponChance")
#include "types/SettingInit.h"
extern "C" char Setting_iDeathDropWeaponChance[];

extern "C" void sub_141775d80() {
    DestroySetting<GameSettings>(Setting_iDeathDropWeaponChance);
}
