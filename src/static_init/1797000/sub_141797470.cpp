// name: Setting_uiInitialCacheSize_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5c90 is the setting "uiInitialCacheSize:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5c90[];

extern "C" void sub_141797470() {
    DestroySetting<IniSettings>(uiInitialCacheSize_Audio_Setting);
}
