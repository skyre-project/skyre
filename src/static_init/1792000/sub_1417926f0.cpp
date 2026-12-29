// name: Setting_uRegionSoundsAllowedPerUpdate_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4a70 is the setting "uRegionSoundsAllowedPerUpdate:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4a70[];

extern "C" void sub_1417926f0() {
    DestroySetting<IniSettings>(uRegionSoundsAllowedPerUpdate_Audio_Setting);
}
