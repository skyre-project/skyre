// name: Setting_fSprintStopThreshold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b82d8 is the setting "fSprintStopThreshold:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b82d8[];

extern "C" void sub_14179f850() {
    DestroySetting<IniSettings>(DAT_1420b82d8);
}
