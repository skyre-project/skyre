// name: Setting_fControllerDampenTime_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8108 is the setting "fControllerDampenTime:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8108[];

extern "C" void sub_14179dbb0() {
    DestroySetting<IniSettings>(fControllerDampenTime_Controls_Setting);
}
