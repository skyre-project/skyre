// name: Setting_sArmorEnchantments_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afe70 is the setting "sArmorEnchantments")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afe70[];

extern "C" void sub_14177c450() {
    DestroySetting<GameSettings>(sArmorEnchantments_Setting);
}
