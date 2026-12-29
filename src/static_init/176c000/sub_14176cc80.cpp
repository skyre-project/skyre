// name: Setting_iArmorDamageHelmChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5c58 is the setting "iArmorDamageHelmChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5c58[];

extern "C" void sub_14176cc80() {
    DestroySetting<GameSettings>(iArmorDamageHelmChance_Setting);
}
