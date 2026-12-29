// name: Setting_sEnchantmentKnown_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0038 is the setting "sEnchantmentKnown")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0038[];

extern "C" void sub_14177f010() {
    DestroySetting<GameSettings>(sEnchantmentKnown_Setting);
}
