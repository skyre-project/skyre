// name: Setting_fDebrisDecalTimer_Decals_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9420 is the setting "fDebrisDecalTimer:Decals")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9420[];

extern "C" void sub_1417a06b0() {
    DestroySetting<IniSettings>(fDebrisDecalTimer_Decals_Setting);
}
