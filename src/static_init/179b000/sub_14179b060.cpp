// name: Setting_bPlayerGraphFeedback_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b74a0 is the setting "bPlayerGraphFeedback:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b74a0[];

extern "C" void sub_14179b060() {
    DestroySetting<IniSettings>(DAT_1420b74a0);
}
