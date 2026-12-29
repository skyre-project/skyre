// name: Setting_f1st3rdSwitchDelay_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba0f0 is the setting "f1st3rdSwitchDelay:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba0f0[];

extern "C" void sub_1417a2ef0() {
    DestroySetting<IniSettings>(f1st3rdSwitchDelay_Camera_Setting);
}
