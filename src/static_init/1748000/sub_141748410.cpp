// name: Setting_fLandTextureTilingMult_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b860 is the setting "fLandTextureTilingMult:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b860[];

extern "C" void sub_141748410() {
    DestroySetting<IniSettings>(fLandTextureTilingMult_Landscape_Setting);
}
