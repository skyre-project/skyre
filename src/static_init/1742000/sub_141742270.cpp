// name: Setting_bKeepDLStringBlocksLoaded_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420795a8 is the setting "bKeepDLStringBlocksLoaded:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420795a8[];

extern "C" void sub_141742270() {
    DestroySetting<IniSettings>(bKeepDLStringBlocksLoaded_General_Setting);
}
