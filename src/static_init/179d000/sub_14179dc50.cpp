// name: Setting_fFreezeDirectionDefaultAngleThreshold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8138 is the setting "fFreezeDirectionDefaultAngleThreshold:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_fFreezeDirectionDefaultAngleThreshold_Controls[];

extern "C" void sub_14179dc50() {
    DestroySetting<IniSettings>(Setting_fFreezeDirectionDefaultAngleThreshold_Controls);
}
