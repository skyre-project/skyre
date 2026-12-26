// name: Setting_bChangeTimeMultSlowly_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5ba0 is the setting "bChangeTimeMultSlowly:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5ba0[];

extern "C" void sub_141794d40() {
    DestroySetting<IniSettings>(DAT_1420b5ba0);
}
