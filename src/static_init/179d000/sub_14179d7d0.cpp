// name: Setting_fProcessListsUpdateTimeMin_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7fb0 is the setting "fProcessListsUpdateTimeMin:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7fb0[];

extern "C" void sub_14179d7d0() {
    DestroySetting<IniSettings>(DAT_1420b7fb0);
}
