// name: Setting_fEnchantmentGoldMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aac38 is the setting "fEnchantmentGoldMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aac38[];

extern "C" void sub_1417770e0() {
    DestroySetting<GameSettings>(fEnchantmentGoldMult_Setting);
}
