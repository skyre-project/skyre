// name: Setting_iArmorDamageGreavesChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5c40 is the setting "iArmorDamageGreavesChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5c40[];

extern "C" void sub_14176cc30() {
    DestroySetting<GameSettings>(iArmorDamageGreavesChance_Setting);
}
