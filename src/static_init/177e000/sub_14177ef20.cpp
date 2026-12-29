// name: Setting_sEnchantMustChooseItems_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0050 is the setting "sEnchantMustChooseItems")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0050[];

extern "C" void sub_14177ef20() {
    DestroySetting<GameSettings>(sEnchantMustChooseItems_Setting);
}
