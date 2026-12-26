// name: Setting_bBackgroundInitializeGeometryDecals_Decals_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b2ef8 is the setting "bBackgroundInitializeGeometryDecals:Decals")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2ef8[];

extern "C" void sub_14178d1a0() {
    DestroySetting<IniSettings>(DAT_1420b2ef8);
}
