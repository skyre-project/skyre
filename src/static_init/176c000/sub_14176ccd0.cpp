// name: Setting_iArmorDamageShieldChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5ca0 is the setting "iArmorDamageShieldChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5ca0[];

extern "C" void sub_14176ccd0() {
    DestroySetting<GameSettings>(iArmorDamageShieldChance_Setting);
}
