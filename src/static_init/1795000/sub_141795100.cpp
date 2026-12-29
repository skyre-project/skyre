// name: Setting_bEnableFileCaching_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5900 is the setting "bEnableFileCaching:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5900[];

extern "C" void sub_141795100() {
    DestroySetting<IniSettings>(bEnableFileCaching_General_Setting);
}
