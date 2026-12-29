// name: Setting_sStartingCell_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5af8 is the setting "sStartingCell:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5af8[];

extern "C" void sub_141796970() {
    DestroySetting<IniSettings>(sStartingCell_General_Setting);
}
