// name: Setting_bReflectSky_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b38c0 is the setting "bReflectSky:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b38c0[];

extern "C" void sub_14178f0d0() {
    DestroySetting<IniSettings>(bReflectSky_Water_Setting);
}
