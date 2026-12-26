// name: Setting_fCloudLevel2Distance_Clouds_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3de8 is the setting "fCloudLevel2Distance:Clouds")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3de8[];

extern "C" void sub_1417907b0() {
    DestroySetting<IniPrefSettings>(DAT_1420b3de8);
}
