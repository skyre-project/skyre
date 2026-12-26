// name: Setting_fGrassWindMagnitudeMax_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079440 is the setting "fGrassWindMagnitudeMax:Grass")
#include "types/SettingInit.h"
extern "C" char DAT_142079440[];

extern "C" void sub_1417420f0() {
    DestroySetting<IniSettings>(DAT_142079440);
}
