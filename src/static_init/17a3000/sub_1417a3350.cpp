// name: Setting_fFirstPersonDisablePOVLerpDPS_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba048 is the setting "fFirstPersonDisablePOVLerpDPS:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba048[];

extern "C" void sub_1417a3350() {
    DestroySetting<IniSettings>(fFirstPersonDisablePOVLerpDPS_Camera_Setting);
}
