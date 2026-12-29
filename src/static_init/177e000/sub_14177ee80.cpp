// name: Setting_sEnchantItem_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aff60 is the setting "sEnchantItem")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aff60[];

extern "C" void sub_14177ee80() {
    DestroySetting<GameSettings>(sEnchantItem_Setting);
}
