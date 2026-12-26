// name: Setting_fProcessListsUpdateTimeMax_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7f98 is the setting "fProcessListsUpdateTimeMax:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7f98[];

extern "C" void sub_14179d780() {
    DestroySetting<IniSettings>(DAT_1420b7f98);
}
