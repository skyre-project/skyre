// name: Setting_fCloudNearFadeDistance_Clouds_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3da0 is the setting "fCloudNearFadeDistance:Clouds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3da0[];

extern "C" void sub_141790800() {
    DestroySetting<IniPrefSettings>(fCloudNearFadeDistance_Clouds_Setting);
}
