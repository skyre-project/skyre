// name: Setting_bWarnOnMissingFileEntry_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079018 is the setting "bWarnOnMissingFileEntry:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079018[];

extern "C" void sub_141741240() {
    DestroySetting<IniSettings>(bWarnOnMissingFileEntry_General_Setting);
}
