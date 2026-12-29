// name: Setting_fGrassWindMagnitudeMin_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079458 is the setting "fGrassWindMagnitudeMin:Grass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079458[];

extern "C" void sub_141742140() {
    DestroySetting<IniSettings>(fGrassWindMagnitudeMin_Grass_Setting);
}
