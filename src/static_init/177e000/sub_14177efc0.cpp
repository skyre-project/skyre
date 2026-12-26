// name: Setting_sEnchantment_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aff00 is the setting "sEnchantment")
#include "types/SettingInit.h"
extern "C" char DAT_1420aff00[];

extern "C" void sub_14177efc0() {
    DestroySetting<GameSettings>(DAT_1420aff00);
}
