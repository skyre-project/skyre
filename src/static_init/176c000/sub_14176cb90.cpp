// name: Setting_iArmorDamageCuirassChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5c28 is the setting "iArmorDamageCuirassChance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5c28[];

extern "C" void sub_14176cb90() {
    DestroySetting<GameSettings>(DAT_1420a5c28);
}
