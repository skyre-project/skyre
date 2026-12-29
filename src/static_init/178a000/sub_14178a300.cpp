// name: Setting_bEnableTrees_Trees_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b09d0 is the setting "bEnableTrees:Trees")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b09d0[];

extern "C" void sub_14178a300() {
    DestroySetting<IniSettings>(bEnableTrees_Trees_Setting);
}
