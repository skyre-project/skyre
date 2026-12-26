// name: Setting_fFreezeDirectionDefaultSpeedThreshold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8150 is the setting "fFreezeDirectionDefaultSpeedThreshold:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_fFreezeDirectionDefaultSpeedThreshold_Controls[];

extern "C" void sub_14179dca0() {
    DestroySetting<IniSettings>(Setting_fFreezeDirectionDefaultSpeedThreshold_Controls);
}
