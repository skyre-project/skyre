// name: Setting_sEnchantArmorIncompatible_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0080 is the setting "sEnchantArmorIncompatible")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0080[];

extern "C" void sub_14177ed90() {
    DestroySetting<GameSettings>(sEnchantArmorIncompatible_Setting);
}
