// name: Setting_bPlayerGraphFeedback_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b74a0 is the setting "bPlayerGraphFeedback:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b74a0[];

extern "C" void sub_14179b060() {
    DestroySetting<IniSettings>(bPlayerGraphFeedback_Controls_Setting);
}
