// name: Setting_iAnimatedTransitionMillis_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba4c0 is the setting "iAnimatedTransitionMillis:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba4c0[];

extern "C" void sub_1417a3e10() {
    DestroySetting<IniSettings>(iAnimatedTransitionMillis_Camera_Setting);
}
