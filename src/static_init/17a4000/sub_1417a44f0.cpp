// name: Setting_fVanityModeMaxDist_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba538 is the setting "fVanityModeMaxDist:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba538[];

extern "C" void sub_1417a44f0() {
    DestroySetting<IniSettings>(fVanityModeMaxDist_Camera_Setting);
}
