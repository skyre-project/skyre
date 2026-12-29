// name: Setting_iPerkLightArmorMasterMinSum_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a68a0 is the setting "iPerkLightArmorMasterMinSum")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a68a0[];

extern "C" void sub_14176d540() {
    DestroySetting<GameSettings>(iPerkLightArmorMasterMinSum_Setting);
}
