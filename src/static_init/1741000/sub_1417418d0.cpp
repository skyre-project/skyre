// name: Setting_bForceAllDecals_Decals_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420792e0 is the setting "bForceAllDecals:Decals")
#include "types/SettingInit.h"
extern "C" char DAT_1420792e0[];

extern "C" void sub_1417418d0() {
    DestroySetting<IniSettings>(DAT_1420792e0);
}
