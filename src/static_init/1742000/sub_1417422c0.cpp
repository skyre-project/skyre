// name: Setting_bKeepILStringBlocksLoaded_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420795c0 is the setting "bKeepILStringBlocksLoaded:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420795c0[];

extern "C" void sub_1417422c0() {
    DestroySetting<IniSettings>(bKeepILStringBlocksLoaded_General_Setting);
}
