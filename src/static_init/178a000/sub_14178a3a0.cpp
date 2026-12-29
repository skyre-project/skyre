// name: Setting_bPickSkinnedTrees_Trees_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0a30 is the setting "bPickSkinnedTrees:Trees")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0a30[];

extern "C" void sub_14178a3a0() {
    DestroySetting<IniSettings>(bPickSkinnedTrees_Trees_Setting);
}
