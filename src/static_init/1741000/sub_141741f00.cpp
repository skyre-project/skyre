// name: Setting_bGrassPointLighting_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079410 is the setting "bGrassPointLighting:Grass")
#include "types/SettingInit.h"
extern "C" char DAT_142079410[];

extern "C" void sub_141741f00() {
    DestroySetting<IniSettings>(DAT_142079410);
}
