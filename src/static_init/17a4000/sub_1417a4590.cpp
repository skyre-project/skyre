// name: Setting_fVanityModeMinDist_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba508 is the setting "fVanityModeMinDist:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba508[];

extern "C" void sub_1417a4590() {
    DestroySetting<IniSettings>(fVanityModeMinDist_Camera_Setting);
}
