// name: Setting_fHorseControlsDampenTime_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7708 is the setting "fHorseControlsDampenTime:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7708[];

extern "C" void sub_14179c110() {
    DestroySetting<IniSettings>(fHorseControlsDampenTime_Controls_Setting);
}
