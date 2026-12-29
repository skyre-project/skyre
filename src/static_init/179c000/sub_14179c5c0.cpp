// name: Setting_fPlayerThirdPersonDampenTime_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b74b8 is the setting "fPlayerThirdPersonDampenTime:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b74b8[];

extern "C" void sub_14179c5c0() {
    DestroySetting<IniSettings>(fPlayerThirdPersonDampenTime_Controls_Setting);
}
