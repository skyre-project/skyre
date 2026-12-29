// name: Setting_fProcessListsUpdateTimeMax_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7f98 is the setting "fProcessListsUpdateTimeMax:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7f98[];

extern "C" void sub_14179d780() {
    DestroySetting<IniSettings>(fProcessListsUpdateTimeMax_General_Setting);
}
