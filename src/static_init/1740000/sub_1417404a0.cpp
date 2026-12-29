// name: Setting_bKeepPluginWhenMerging_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077eb8 is the setting "bKeepPluginWhenMerging:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077eb8[];

extern "C" void sub_1417404a0() {
    DestroySetting<IniSettings>(bKeepPluginWhenMerging_General_Setting);
}
