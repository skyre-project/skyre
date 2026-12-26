// name: Setting_sStartingCell_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5af8 is the setting "sStartingCell:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5af8[];

extern "C" void sub_141796970() {
    DestroySetting<IniSettings>(DAT_1420b5af8);
}
