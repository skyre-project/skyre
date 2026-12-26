// name: Setting_fCloudNearFadeDistance_Clouds_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3da0 is the setting "fCloudNearFadeDistance:Clouds")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3da0[];

extern "C" void sub_141790800() {
    DestroySetting<IniPrefSettings>(DAT_1420b3da0);
}
