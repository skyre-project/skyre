// name: Setting_fProcessListsUpdateLowFrameRate_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7fc8 is the setting "fProcessListsUpdateLowFrameRate:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7fc8[];

extern "C" void sub_14179d730() {
    DestroySetting<IniSettings>(fProcessListsUpdateLowFrameRate_General_Setting);
}
