// name: Setting_fEnchantmentPointsMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9348 is the setting "fEnchantmentPointsMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9348[];

extern "C" void sub_14176f980() {
    DestroySetting<GameSettings>(fEnchantmentPointsMult_Setting);
}
