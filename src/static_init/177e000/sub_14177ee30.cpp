// name: Setting_sEnchantInsufficientCharge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0068 is the setting "sEnchantInsufficientCharge")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0068[];

extern "C" void sub_14177ee30() {
    DestroySetting<GameSettings>(sEnchantInsufficientCharge_Setting);
}
