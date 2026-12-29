// name: Setting_sDefaultLandNormalTexture_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b820 is the setting "sDefaultLandNormalTexture:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b820[];

extern "C" void sub_141748220() {
    DestroySetting<IniSettings>(sDefaultLandNormalTexture_Landscape_Setting);
}
