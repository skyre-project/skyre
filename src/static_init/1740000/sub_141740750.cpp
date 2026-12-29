// name: Setting_strPluginsFileHeader_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077ea0 is the setting "strPluginsFileHeader:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077ea0[];

extern "C" void sub_141740750() {
    DestroySetting<IniSettings>(strPluginsFileHeader_General_Setting);
}
