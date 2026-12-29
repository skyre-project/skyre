// name: Setting_sDefaultLandDiffuseTexture_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b808 is the setting "sDefaultLandDiffuseTexture:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b808[];

extern "C" void sub_1417481d0() {
    DestroySetting<IniSettings>(sDefaultLandDiffuseTexture_Landscape_Setting);
}
