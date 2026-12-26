// name: Setting_fLODSnowThresholdAngle_Terrain_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b32f8 is the setting "fLODSnowThresholdAngle:Terrain")
#include "types/SettingInit.h"
extern "C" char DAT_1420b32f8[];

extern "C" void sub_14178e060() {
    DestroySetting<IniSettings>(DAT_1420b32f8);
}
