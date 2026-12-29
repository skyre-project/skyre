// name: Setting_sUnessentialFileCacheList_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5948 is the setting "sUnessentialFileCacheList:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5948[];

extern "C" void sub_141796e30() {
    DestroySetting<IniSettings>(sUnessentialFileCacheList_General_Setting);
}
