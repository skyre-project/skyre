// name: Setting_fCloudAtlasWidth_Clouds_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3d88 is the setting "fCloudAtlasWidth:Clouds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3d88[];

extern "C" void sub_1417906c0() {
    DestroySetting<IniSettings>(fCloudAtlasWidth_Clouds_Setting);
}
