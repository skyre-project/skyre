// name: Setting_fSixaxisAlphaMin_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b88f0 is the setting "fSixaxisAlphaMin:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_fSixaxisAlphaMin_Controls[];

extern "C" void sub_14179f800() {
    DestroySetting<IniSettings>(Setting_fSixaxisAlphaMin_Controls);
}
