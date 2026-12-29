// name: Setting_bGrassPointLighting_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079410 is the setting "bGrassPointLighting:Grass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079410[];

extern "C" void sub_141741f00() {
    DestroySetting<IniSettings>(bGrassPointLighting_Grass_Setting);
}
